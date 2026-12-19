/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "XiSkeletonActor_GetFootMarkMatrix_100d59a0.c"

void GetFootMarkMatrix_15XiSkeletonActorFPA4_f(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_eax_v = g->eax;
    uint32_t out_ecx_v = g->ecx;
    uint32_t out_edx_v = g->edx;
    uint32_t out_esi_v = g->esi;
    XiSkeletonActor_GetFootMarkMatrix(self, arg1, in_edx, in_esi, &out_eax_v, &out_ecx_v, &out_edx_v, &out_esi_v);
    g->eax = out_eax_v;
    g->ecx = out_ecx_v;
    g->edx = out_edx_v;
    g->esi = out_esi_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100d59a0(Guest* g)
{
    const uint32_t sp0 = COW_ENTRY_SP0(g);
    GetFootMarkMatrix_15XiSkeletonActorFPA4_f(g);
    g->esp = sp0;
    rt_return(g, g->eax, 4u);
}
/* COW_ADAPTER END */
