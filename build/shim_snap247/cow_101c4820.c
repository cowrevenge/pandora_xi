/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "TextInputFiles_FileMngQueueFileNumKind2_101c4820.c"

uint32_t cow_fn_101c4820(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t in_edx = g->edx;
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    const uint32_t arg_0x8 = (uint32_t)(rd32(g->esp + 0x8u));
    const uint32_t arg_0xc = (uint32_t)(rd32(g->esp + 0xcu));
    const uint32_t arg_0x10 = (uint32_t)(rd32(g->esp + 0x10u));
    const uint32_t arg_0x14 = (uint32_t)(rd32(g->esp + 0x14u));
    const uint32_t arg_0x18 = (uint32_t)(rd32(g->esp + 0x18u));
    uint32_t r = (TextInputFiles_FileMngQueueFileNumKind2(self, in_edx, arg_0x4, arg_0x8, arg_0xc, arg_0x10, arg_0x14, arg_0x18), 0u);
    return r;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101c4820(Guest* g)
{
    const uint32_t sp0 = g->esp;
    const uint32_t r = cow_fn_101c4820(g);
    if (g->esp > sp0)
        return; /* left through a tail call: the callee returned for us */
    g->esp = sp0;
    rt_return(g, r, 0u);
}
/* COW_ADAPTER END */
