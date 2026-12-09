/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10275170.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqMemInit_10275170.h"
#include "SqMem_InitBlock_102751b0.h"

void sqMemInit(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
    esi = 0x1099cef8u;
L_10275176: ;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (SqMem_InitBlock(XI_CAST(uint32_t *, esi)), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    if ((int32_t)(esi + 0x60u) < (int32_t)0x1099d1f8u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        esi = esi + 0x60u;
        goto L_10275176;
    }
    XI_GLOBAL(uint32_t, 0x103b2848u) = (uint32_t)(0xabbadabau);
;
    XI_GLOBAL(uint32_t, 0x1099d1f8u) = (uint32_t)(0u);
;
    XI_GLOBAL(uint32_t, 0x1099d1fcu) = (uint32_t)(0u);
;
    return;
}
