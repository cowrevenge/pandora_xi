/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "YkMyroom_YkMyroom_FreeMyroomFile_101d31b0.c"

void cow_fn_101d31b0(Guest* g)
{
    struct YkMyroom *self = XI_CAST(struct YkMyroom *, g->ecx);
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_eax_v = g->eax;
    uint32_t out_edx_v = g->edx;
    YkMyroom_YkMyroom_FreeMyroomFile(self, in_edi, in_edx, in_esi, &out_eax_v, &out_edx_v);
    g->eax = out_eax_v;
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_101d31b0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_101d31b0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 0u);
}
/* COW_ADAPTER END */
