/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10178d40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KO_KO_empty_vslot1_10178d40.h"
#include "EffectOffscreen_FreeSplineSet_100550f0.h"

void KO_KO_empty_vslot1(struct KO *self, uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 3u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
        goto L_10178d53;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0));
    if (eax != 6u)
    {
        edx = in_edx;
        goto L_10178d65;
    }
L_10178d53: ;
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x1017b1e0u)();
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (EffectOffscreen_FreeSplineSet(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)(self) + 0x3959cu), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x3959cu), edx, 0u), 0u);
    t4 = machine_edx;
    eax = t3;
    edx = t4;
L_10178d65: ;
    *out_edx = edx;
    return;
}
