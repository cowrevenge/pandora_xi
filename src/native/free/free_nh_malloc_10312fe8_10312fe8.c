/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10312fe8.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_nh_malloc_10312fe8_10312fe8.h"

uint32_t free_nh_malloc_10312fe8(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_edx, uint32_t machine_eax, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    if (arg1 > 0xffffffe0u)
    {
        edx = in_edx;
        goto L_10313011;
    }
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)(self);
    edx = in_edx;
L_10312fef: ;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(uint32_t))(uintptr_t)0x10313014u)(arg1);
    t2 = machine_edx;
    if (t1 != 0u)
    {
        eax = t1;
        edx = t2;
        goto L_10313013;
    }
    eax = t1;
    edx = t2;
    if (arg2 == eax) goto L_10313013;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x1031d1aeu)(arg1);
    t4 = machine_edx;
    if (t3 != 0u)
    {
        eax = t3;
        ecx = arg1;
        edx = t4;
        goto L_10312fef;
    }
    edx = t4;
L_10313011: ;
    eax = 0u;
L_10313013: ;
    *out_edx = edx;
    return eax;
    return eax;
}
