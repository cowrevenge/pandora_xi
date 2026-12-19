/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "StAvatar_SetLevel_10251770.c"

void cow_fn_10251770(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    const uint32_t in_fswx = g->fswx;
    StAvatar_SetLevel(self, arg1, in_edi, in_edx, in_esi, in_fswx);
}

/* COW_ADAPTER BEGIN */
void cow_adapter_10251770(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_10251770(g);
    g->esp = sp0;
    rt_return(g, g->eax, 4u);
}
/* COW_ADAPTER END */
