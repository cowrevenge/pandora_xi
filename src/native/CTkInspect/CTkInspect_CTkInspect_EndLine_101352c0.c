/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101352c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInspect_CTkInspect_EndLine_101352c0.h"
#include "FFwFont_dtor_10135230.h"

void CTkInspect_CTkInspect_EndLine(struct CTkInspect *self, uint32_t arg4, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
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
    uint32_t t5;
    uint32_t t6;
    if ((uint32_t)(int16_t)arg1 == 5u) goto L_101352e2;
    if ((uint32_t)(int16_t)arg1 == 6u) goto L_101352da;
    if ((uint32_t)(int16_t)arg1 - 6u != 2u)
    {
        eax = (uint32_t)(int16_t)arg1 - 8u;
        edx = in_edx;
        goto L_101352f1;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x10135270u)();
    t2 = machine_edx;
    *out_edx = t2;
    return;
L_101352da: ;
    *out_eax = (uint32_t)(int16_t)arg1 - 6u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = FFwFont_dtor(eax, 0u, edx);
    t4 = machine_edx;
    *out_edx = t4;
    return;
L_101352e2: ;
    *out_eax = arg4;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t5 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10135190u)(arg3, arg4);
    t6 = machine_edx;
    eax = t5;
    edx = t6;
L_101352f1: ;
    *out_edx = edx;
    return;
}
