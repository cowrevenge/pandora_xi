/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100f7390.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FFMsg_do_do_StartCallbacks_wrapper_c_100f7390.h"
#include "FFMsg_do_do_StartCallbacks_100f2500.h"

uint32_t FFMsg_do_do_StartCallbacks_wrapper_c(uint32_t arg4, uint32_t eax, uint32_t ecx, uint32_t edx, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t v_eax;
    uint32_t v_ecx;
    uint32_t v_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;

    if ((XI_GLOBAL(uint32_t, 0x104df908u)) != 0u)
    {
        v_ecx = (XI_GLOBAL(uint32_t, 0x104df908u));
        goto L_100f73a0;
    }
    return 2u;
L_100f73a0: ;
    t1 = arg4;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(t1));
    t2 = arg_0xc;
    xi_st32(pnx_sp0 + (-8), (uint32_t)(t2));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(9u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    *out_edx = t2;
    t3 = FFMsg_do_do_StartCallbacks(XI_CAST(unsigned char *, v_ecx), 9u, t2, t1, (uint32_t)(pnx_sp0_src + (uint32_t)(4)), 0u, 0u, (pnx_sp0_src - 0x1cu));
    t4 = (*out_edx);
    v_eax = t3;
    v_edx = t4;
    *out_edx = v_edx;
    return v_eax;
}
