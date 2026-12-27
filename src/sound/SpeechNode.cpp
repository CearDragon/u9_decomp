#include "sound/SpeechNode_754BC8.h"
#include "sound/SpeechNode_754A00.h"
// 61E220 SpeechNode::~SpeechNode: Destructor: deletes the text line of a queued line.
SpeechNode::~SpeechNode()
{
    if (m0c) {
        delete m0c;
        m0c = 0;
    }
}
// 61E340 ReplyNode::~ReplyNode: Destructor: deletes the text line of an answer.
ReplyNode::~ReplyNode()
{
    if (m10)
        delete m10;
}
