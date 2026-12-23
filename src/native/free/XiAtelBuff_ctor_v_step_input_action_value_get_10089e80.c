/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10089e80.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelBuff_ctor_v_step_input_action_value_get_10089e80.h"

uint32_t XiAtelBuff_ctor_v_step_input_action_value_get(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t pnx_sp0_src, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx)
{
    uint32_t pnx_esp = pnx_sp0_src;
double d2;
    uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t3;
    double x0;

    pnx_gcall_at(pnx_esp, 0x10123970u, 0x2u, 0u, (uint32_t)(uintptr_t)(arg1), 0u, 2u, (uint32_t)(uintptr_t)(arg1), (uint32_t)(uintptr_t)(arg2));
    t1 = (*out_ecx);
    d2 = xi_fpop(pnx_st, pnx_top);
    t3 = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3) + (0));
    if ((uint8_t)t3 == 0u)
    {
        eax = (uint8_t)t3;
        ecx = t3;
        x0 = d2;
        goto L_10089ec1;
    }
    eax = (uint8_t)t3;
    x0 = d2;
    if (eax != 1u) goto L_10089ed2;
    eax = eax - 1u;
    if (x0 == (double)(XI_GLOBAL(float, 0x103295d8u))) goto L_10089ebd;
    xi_fpush(pnx_st, pnx_top, (double)(XI_GLOBAL(float, 0x103295d8u)));
    return eax;
L_10089ebd: ;
    xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)(0u));
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
L_10089ec1: ;
    if (x0 != (double)(XI_GLOBAL(float, 0x103295d8u)))
    {
        xi_st8(XI_PTR(unsigned char *, arg3) + (0), (uint8_t)((uint8_t)((uint8_t)ecx + 1u)));
    }
L_10089ed2: ;
    xi_fpush(pnx_st, pnx_top, x0);
    return eax;
    return eax;
}
