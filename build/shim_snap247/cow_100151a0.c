/* generated shim: Guest marshalling + the vendor adapter, around our native body */
#include "cow.h"
#include "cow_call.h"
#include "cow_rise.h"
#include "YmDB_SetCamera_P15YmCameraManager_100151a0.c"

void cow_fn_100151a0(Guest* g)
{
    unsigned char *self = XI_PTR(unsigned char *, g->ecx);
    const uint32_t arg1 = rd32(g->esp + 0x4u);
    const uint32_t in_df = g->df;
    const uint32_t in_ebp = g->ebp;
    const uint32_t in_ebx = g->ebx;
    const uint32_t in_edi = g->edi;
    const uint32_t in_edx = g->edx;
    const uint32_t in_esi = g->esi;
    uint32_t out_edx_v = g->edx;
    YmDB_SetCamera_P15YmCameraManager(self, arg1, in_df, in_ebp, in_ebx, in_edi, in_edx, in_esi, &out_edx_v);
    g->edx = out_edx_v;
}

/* COW_ADAPTER BEGIN */
void cow_adapter_100151a0(Guest* g)
{
    const uint32_t sp0 = g->esp;
    cow_fn_100151a0(g);
    g->esp = sp0;
    rt_return(g, g->eax, 4u);
}
/* COW_ADAPTER END */
