/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "StAvatarInfo_SendBytePairKind2_10253690.c"

void cow_fn_10253690(Guest* g)
{
    const uint32_t arg2 = rd32(g->esp + 0x8u);
    const uint32_t arg_0x4 = (uint32_t)(rd32(g->esp + 0x4u));
    const uint32_t arg_0x5 = (uint32_t)(rd32(g->esp + 0x5u));
    uint32_t out_edx_v = g->edx;
    StAvatarInfo_SendBytePairKind2(arg2, arg_0x4, arg_0x5, &out_edx_v);
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10253690(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_10253690(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
