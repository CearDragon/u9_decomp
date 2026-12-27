class DoublyLinkedListNode {
public:
    virtual ~DoublyLinkedListNode();
};
class GlideTextureCacheEntry : public DoublyLinkedListNode {
public:
    int m_04;
    int m_08;
    char m_pad[0xc];
    GlideTextureCacheEntry();
    virtual ~GlideTextureCacheEntry();
};
