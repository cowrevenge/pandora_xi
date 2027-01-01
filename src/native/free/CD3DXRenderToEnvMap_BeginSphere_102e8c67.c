/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8c67.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_BeginSphere_102e8c67.h"
#include "CD3DXRenderToEnvMap_Begin_102e8984.h"

uint32_t CD3DXRenderToEnvMap_BeginSphere(uint32_t arg1, uint32_t arg2, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_edi));
    if (arg2 != 0u)
    {
        xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x460u)) == 0u)
        {
            xi_st32(pnx_sp0 + (-48), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-56), (uint32_t)(arg2));
            *out_edx = in_edx;
            pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2)) + 0x38u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), 0u, 3u, arg2, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)));
            t1 = (*out_edx);
            if (xi_ld32(pnx_sp0 + (-36)) != xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)))
            {
                edx = t1;
                goto L_102e8ce0;
            }
            edx = t1;
            if (xi_ld32(pnx_sp0 + (-12)) != xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu))) goto L_102e8ce0;
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
            if (xi_ld32(pnx_sp0 + (-8)) != eax) goto L_102e8ce0;
            t2 = xi_ld32(pnx_sp0 + (-28)) & 1u;
            xi_st32(XI_PTR(unsigned char *, arg1 + 0x48u), (uint32_t)(t2));
            t3 = CD3DXRenderToEnvMap_Begin(XI_CAST(unsigned char *, arg1), edx, (pnx_sp0_src - 0x30u), out_edx);
            t4 = (*out_ecx);
            t5 = (*out_edx);
            if ((int32_t)t3 < 0)
            {
                eax = t3;
                edx = t5;
            }
            else
            {
                ecx = t4;
                edx = t5;
                xi_st32(XI_PTR(unsigned char *, arg1 + 0x38u), (uint32_t)(arg2));
                xi_st32(pnx_sp0 + (-48), (uint32_t)(arg2));
                *out_edx = edx;
                pnx_gcall_at((pnx_sp0_src - 0x2cu), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2)) + 4u)), 0x12u, 0u, ecx, 0u, 1u, arg2);
                t6 = (*out_edx);
                xi_st32(XI_PTR(unsigned char *, arg1 + 0x3cu), (uint32_t)(0u));
                xi_st32(XI_PTR(unsigned char *, arg1 + 0x460u), (uint32_t)(2u));
                eax = 0u;
                edx = t6;
            }
        }
        else
        {
            eax = 0x80004005u;
            edx = in_edx;
        }
L_102e8ce5: ;
    }
    else
    {
        eax = 0x8876086cu;
        edx = in_edx;
    }
    *out_edx = edx;
    return eax;
L_102e8ce0: ;
    eax = 0x8876086cu;
    goto L_102e8ce5;
    return 0u;
}
