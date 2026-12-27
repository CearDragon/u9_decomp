// vc5flags: /Ob2
/* Area_556830: fun_00556830, fun_00556850, fun_00556880, fun_00556aa0, fun_00556b00, fun_00556b20, fun_00556cd0, fun_00556da0, fun_00557080, fun_005570c0, fun_00557270, fun_005574d0, fun_00557500, fun_00557580 (A11g_sonnet) */
#include "animation/Animation_556830.h"
// ---- 556830
// 556830 BoneTrack::BoneTrack: Clears the list of keyframes of one bone.
Item_556830::Item_556830() { name = 0; id = 0; count = 0; arr = 0; cur = 0; }

// ---- 556850
// 556850 BoneTrack::~BoneTrack: Frees the name and the keyframes.
Item_556830::~Item_556830() {
    if (name) { FUN_007108e0(name); name = 0; }
    if (arr) FUN_007108e0(arr);
}

// ---- 556880
// 556880 BoneTrack::InsertKeyframe: Adds a keyframe in order of time by building a new array.
void Item_556830::InsertKeyframe(const Elem_556830 *e) {
    if (e) {
        Elem_556830 *n = new Elem_556830[count + 1];
        if (arr) {
            Elem_556830 *dst = n;
            for (int i = 0; i < count; i++) {
                if (e && e->key <= arr[i].key) {
                    *dst++ = *e;
                    e = 0;
                }
                *dst++ = arr[i];
            }
            Elem_556830 *a0 = arr; FUN_007108e0(a0);
            if (e) *dst = *e;
        } else {
            *n = *e;
        }
        arr = n;
        count++;
    }
}

// ---- 556aa0
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
// 556AA0 BoneTrack::SetName: Replaces the bone name by a copy of the text.
void Item_556830::SetName(const char *s) {
    if (name) { FUN_007108e0(name); name = 0; }
    name = FUN_007108f0(strlen(s) + 1);
    strcpy(name, s);
}

// ---- 556b00
// 556B00 BoneTrack::FreeName: Frees the bone name.
void Item_556830::FreeName() { if (name) { FUN_007108e0(name); name = 0; } }

// ---- 556b20
extern "C" unsigned strlen(const char *);
extern "C" char *strcpy(char *, const char *);
#pragma intrinsic(strlen, strcpy)
Item_556830 &Item_556830::operator=(const Item_556830 &o) {
    const char *s = o.name;
    if (name) { FUN_007108e0(name); name = 0; }
    name = FUN_007108f0(strlen(s) + 1);
    strcpy(name, s);
    id = o.id;
    count = o.count;
    arr = new Elem_556830[count];
    for (int i = 0; i < count; i++) arr[i] = o.arr[i];
    return *this;
}

// ---- 556cd0
// 556CD0 Animation::Animation: Clears an animation (header, bone list, tracks, events).
Reg_556CD0::Reg_556CD0() {
    m1c = 0; m24 = 0; m28 = 0; m2c = 0; m30 = 0; m34 = 0; m20 = 0;
    cur = 0; ids = 0; m8 = 0; count = 0; items = 0; m14 = 0; m18 = 0;
}

// ---- 556da0
extern "C" void *memcpy(void *, const void *, unsigned);
#pragma intrinsic(memcpy)
// 556DA0 Animation::AddBoneTrack: Appends a copy of a bone track; returns 0 if the bone already has one.
char Reg_556CD0::AddBoneTrack(Item_556830 *src) {
    if (src) {
        int *p = ids;
        int key = src->id;
        cur = p;
        for (int i = 0; i < count; i++) {
            if (*cur == key) goto fail;
            cur++;
        }
        if (!p) ids = (int *)FUN_007108f0(0x200);
        {
        Item_556830 *n = new Item_556830[count + 1];
        if (items) {
            memcpy(n, items, count * sizeof(Item_556830));
            for (int j = 0; j < count; j++) { items[j].name = 0; items[j].arr = 0; }
            delete[] items;
        }
        items = n;
        n[count] = *src;
        int k = count;
        count = k + 1;
        ids[k] = items[k].id;
        return 1;
        }
    }
fail:
    return 0;
}

// ---- 557080
// 557080 Animation::HasBone: Returns 1 if the animation moves the bone.
char Reg_556CD0::hasId(int id) {
    cur = ids;
    for (int i = 0; i < count; i++) {
        if (*cur == id) return 1;
        cur++;
    }
    return 0;
}

// ---- 5570c0
// 5570C0 Animation::GetBoneRotation: Interpolates the rotation of a bone at a time in ms; returns 0 if the bone has no keys.
char Reg_556CD0::GetBoneRotation(int time, int id, Q_556830 *out, int *outKey) {
    Item_556830 *item = 0;
    for (int i = 0; i < count; i++) {
        if (items[i].id == id) { item = &items[i]; break; }
    }
    if (item) {
        if (item->arr) {
            char found = 0;
            if (!item->cur) item->cur = item->arr;
            int n = item->count;
            Elem_556830 *p = item->arr;
            Elem_556830 *last = &p[n - 1];
            int i;
            for (i = 0; i < n;) {
                if (p->key >= time) { found = 1; break; }
                i++;
                p++;
            }
            if (!found) {
                *out = last->q;
                item->pose.q = *out;
                *outKey = last->key;
                return 1;
            }
            if (i == 0 && time <= p->key) {
                *out = p->q;
                item->pose.q = *out;
                *outKey = p->key;
                return 1;
            }
            Q_556830 local;
            Elem_556830 *prev = &item->arr[i - 1];
            int d1 = time - prev->key;
            int d2 = p->key - prev->key;
            float t = (float)((double)d1 / (double)d2);
            local = Quaternion_Slerp(&prev->q, &p->q, t);
            out->w = local.w;
            out->v = local.v;
            item->pose.q = *out;
            *outKey = time;
            return 1;
        }
        *outKey = -1;
    }
    return 0;
}

// ---- 557270
// 557270 Animation::GetBonePose: Interpolates rotation and position of a bone at a time in ms; returns 0 if the bone has no keys.
char Reg_556CD0::GetBonePose(int time, int id, Pose_556830 *out, int *outKey) {
    Item_556830 *item = 0;
    for (int i = 0; i < count; i++) {
        if (items[i].id == id) { item = &items[i]; break; }
    }
    if (item) {
        if (item->arr) {
            char found = 0;
            if (!item->cur) item->cur = item->arr;
            int n = item->count;
            Elem_556830 *p = item->arr;
            Elem_556830 *last = &p[n - 1];
            int i;
            for (i = 0; i < n;) {
                if (p->key >= time) { found = 1; break; }
                i++;
                p++;
            }
            if (!found) {
                out->q = last->q;
                item->pose.q = out->q;
                item->pose.pos = out->pos = last->pos;
                *outKey = last->key;
                return 1;
            }
            if (i == 0 && time <= p->key) {
                out->q = p->q;
                item->pose.q = out->q;
                item->pose.pos = out->pos = p->pos;
                *outKey = p->key;
                return 1;
            }
            Q_556830 q;
            Hv3_556830 pos;
            Elem_556830 *prev = &item->arr[i - 1];
            int d1 = time - prev->key;
            int d2 = p->key - prev->key;
            float t = (float)((double)d1 / (double)d2);
            q = Quaternion_Slerp(&prev->q, &p->q, t);
            pos = prev->pos.Plus((p->pos - prev->pos).Times(t));
            out->q.w = q.w;
            out->q.v = q.v;
            item->pose.q = out->q;
            item->pose.pos = out->pos = pos;
            *outKey = time;
            return 1;
        }
        out->q = item->pose.q;
        out->pos = item->pose.pos;
        *outKey = -1;
    }
    return 0;
}

// ---- 5574d0
extern "C" int atexit(void (__cdecl *)(void));
Con_5574D0 g_5574d0;                    // exit code 5574F0

// ---- 557500
// 557500 AnimTrack::AnimTrack: Constructor, calls Reset.
Tw_557500::Tw_557500() { Reset_557510((int *)this); }

// ---- 557580
// 557580 AnimationPtr_Release: Deletes the animation held by a pointer and clears it.
void RegHolder_557580::AnimationPtr_Release() {
    Reg_556CD0 *r = p;
    if (r) { r->~Reg_556CD0(); FUN_007108e0(r); p = 0; }
}
