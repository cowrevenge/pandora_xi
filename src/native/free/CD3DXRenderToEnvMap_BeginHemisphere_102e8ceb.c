/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102e8ceb.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CD3DXRenderToEnvMap_BeginHemisphere_102e8ceb.h"
#include "CD3DXRenderToEnvMap_Begin_102e8984.h"

uint32_t CD3DXRenderToEnvMap_BeginHemisphere(uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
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
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;

    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_edi));
    if (arg2 != 0u) goto L_102e8d0b;
    if (arg3 != 0u) goto L_102e8d0b;
    eax = 0x8876086cu;
    edx = in_edx;
L_102e8dba: ;
    *out_edx = edx;
    return eax;
L_102e8d0b: ;
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_esi));
    if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x460u)) == 0u)
    {
        if (arg2 == 0u)
        {
            edx = in_edx;
            goto L_102e8d57;
        }
        xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
        xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-60), (uint32_t)(arg2));
        *out_edx = in_edx;
        pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2)) + 0x38u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), 0u, 3u, arg2, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)));
        t1 = (*out_edx);
        if (xi_ld32(pnx_sp0 + (-36)) == xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)))
        {
            edx = t1;
            goto L_102e8d41;
        }
        edx = t1;
L_102e8d3a: ;
        eax = 0x8876086cu;
    }
    else
    {
        eax = 0x80004005u;
        edx = in_edx;
    }
L_102e8db9: ;
    goto L_102e8dba;
L_102e8d41: ;
    if (xi_ld32(pnx_sp0 + (-12)) != xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu))) goto L_102e8d3a;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
    if (xi_ld32(pnx_sp0 + (-8)) != eax) goto L_102e8d3a;
    t2 = xi_ld32(pnx_sp0 + (-28)) & 1u;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x48u), (uint32_t)(t2));
L_102e8d57: ;
    if (arg3 == 0u) goto L_102e8d85;
    xi_st32(pnx_sp0 + (-52), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-36))));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-60), (uint32_t)(arg3));
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg3)) + 0x38u)), 0x12u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)), 0u, 3u, arg3, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-36)));
    t3 = (*out_edx);
    if (xi_ld32(pnx_sp0 + (-36)) != xi_ld32(XI_PTR(unsigned char *, arg1 + 0x10u)))
    {
        edx = t3;
        goto L_102e8d3a;
    }
    edx = t3;
    if (xi_ld32(pnx_sp0 + (-12)) != xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu))) goto L_102e8d3a;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0xcu));
    if (xi_ld32(pnx_sp0 + (-8)) != eax) goto L_102e8d3a;
    t4 = xi_ld32(pnx_sp0 + (-28)) & 1u;
    xi_st32(XI_PTR(unsigned char *, arg1 + 0x4cu), (uint32_t)(t4));
L_102e8d85: ;
    t5 = CD3DXRenderToEnvMap_Begin(XI_CAST(unsigned char *, arg1), edx, (pnx_sp0_src - 0x34u), out_edx);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if ((int32_t)t5 < 0)
    {
        eax = t5;
        edx = t7;
    }
    else
    {
        ecx = t6;
        edx = t7;
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x38u), (uint32_t)(arg2));
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x3cu), (uint32_t)(arg3));
        if (arg2 != 0u)
        {
            xi_st32(pnx_sp0 + (-52), (uint32_t)(arg2));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, arg2)) + 4u)), 0x12u, 0u, ecx, 0u, 1u, arg2);
            t8 = (*out_edx);
            edx = t8;
        }
        if (xi_ld32(XI_PTR(unsigned char *, arg1 + 0x3cu)) != 0u)
        {
            eax = xi_ld32(XI_PTR(unsigned char *, arg1 + 0x3cu));
            xi_st32(pnx_sp0 + (-52), (uint32_t)(eax));
            *out_edx = edx;
            pnx_gcall_at((pnx_sp0_src - 0x30u), xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax)) + 4u)), 0x12u, 0u, xi_ld32(XI_PTR(unsigned char *, eax)), 0u, 1u, eax);
            t9 = (*out_edx);
            edx = t9;
        }
        xi_st32(XI_PTR(unsigned char *, arg1 + 0x460u), (uint32_t)(3u));
        eax = 0u;
    }
    goto L_102e8db9;
    return 0u;
}
