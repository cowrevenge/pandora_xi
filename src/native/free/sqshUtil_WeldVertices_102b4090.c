/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_102b4090.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sqshUtil_WeldVertices_102b4090.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemFree_10276110.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshUtil_WeldVertices_shared_step_102b43d0.h"

void sqshUtil_WeldVertices(uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg3, uint32_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uint32_t pnx_sp0_src, uint32_t arg_0x8, uint32_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
double d1;
    uint32_t eax;
    uint32_t ebp;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    d1 = (double)xi_as_f32(arg_0x18);
    if (!(d1 < (double)(XI_GLOBAL(float, 0x1032a42cu))))
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x1032a42cu)), (*pnx_top), 0u, in_fswx);
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | (uint16_t)xi_fsw(d1, (double)(XI_GLOBAL(float, 0x1032a42cu)), (*pnx_top), 0u, in_fswx);
        arg_0x18 = (uint32_t)(0x358637bdu);
    }
    t2 = arg_0x8;
    *out_eax = eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t3 = (SqMem_AllocZeroed(t2, 4u, 0x103bfebcu, 0x57u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg5) + (0), (uint32_t)(t3));
    *out_ecx = arg5;
    pnx_esp = pnx_sp0_src - 0x24u;
    t5 = (SqMem_AllocZeroed(t2, 4u, 0x103bfebcu, 0x58u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t6 = (*out_ecx);
    if ((int32_t)t2 <= 0)
    {
        ecx = t6;
        ebx = t2;
        ebp = t5;
        loc_4 = t5;
    }
    else
    {
        ebx = t2;
        ebp = t5;
        loc_4 = t5;
        edi = ebp;
        eax = 0xffu;
        ecx = ebx;
        while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    }
    arg_0x8 = (uint32_t)(0u);
    if ((int32_t)ebx <= 0)
    {
        loc_10 = 0u;
    }
    else
    {
        eax = 0u;
        esi = 1u;
        loc_10 = 0u;
        loc_8 = 1u;
        loc_c = 0u;
        loc_18 = arg1;
L_102b4119: ;
        if (xi_ld32(XI_PTR(unsigned char *, eax + ebp)) != 0u)
        {
            t7 = arg_0x8;
            xi_st32(XI_PTR(unsigned char *, eax + xi_ld32(XI_PTR(unsigned char *, arg5) + (0))), (uint32_t)(t7));
            if ((int32_t)esi < (int32_t)ebx)
            {
                loc_14 = loc_18 + 0xcu;
L_102b413b: ;
                if (xi_ld32(XI_PTR(unsigned char *, ebp + esi * 4u)) != 0u)
                {
                    t8 = arg_0x18;
                    pnx_esp = pnx_sp0_src - 0x34u;
                    t9 = sqshUtil_WeldVertices_shared_step(loc_18, loc_14, t8, in_edi, in_esi, pnx_st, pnx_top, 0u);
                    if ((uint8_t)t9 != 0u)
                    {
                        t10 = arg_0x8;
                        xi_st32(XI_PTR(unsigned char *, esi * 4u + xi_ld32(XI_PTR(unsigned char *, arg5) + (0))), (uint32_t)(t10));
                        xi_st32(XI_PTR(unsigned char *, ebp + esi * 4u), (uint32_t)(0u));
                        loc_10 = loc_10 + 1u;
                    }
                }
                if ((int32_t)(esi + 1u) < (int32_t)ebx)
                {
                    esi = esi + 1u;
                    loc_14 = loc_14 + 0xcu;
                    goto L_102b413b;
                }
                eax = loc_c;
                esi = loc_8;
            }
            arg_0x8 = (uint32_t)(arg_0x8 + 1u);
        }
        if ((int32_t)esi < (int32_t)ebx)
        {
            loc_8 = esi + 1u;
            esi = esi + 1u;
            loc_c = eax + 4u;
            eax = eax + 4u;
            loc_18 = loc_18 + 0xcu;
            goto L_102b4119;
        }
        ecx = esi;
    }
    xi_st32(XI_PTR(unsigned char *, arg4) + (0), (uint32_t)(ebx - loc_10));
    *out_eax = ebx - loc_10;
    *out_edx = arg4;
    pnx_esp = pnx_sp0_src - 0x20u;
    t11 = (SqMem_AllocZeroed(ebx - loc_10, 0xcu, 0x103bfebcu, 0x79u, ebp, ebx, edi, esi, (pnx_esp - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    xi_st32(XI_PTR(unsigned char *, arg3) + (0), (uint32_t)(t11));
    if ((int32_t)ebx <= 0)
    {
        eax = t11;
        ecx = arg3;
        edx = t12;
    }
    else
    {
        eax = t11;
        ecx = arg3;
        ebp = 0u;
        esi = 0u;
        edi = arg1;
L_102b41eb: ;
        if (xi_ld32(XI_PTR(unsigned char *, esi * 4u + loc_4)) == 0u)
        {
            edx = loc_4;
        }
        else
        {
            edx = loc_4;
            t13 = ebp + xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
            *out_eax = t13;
            *out_ecx = ecx;
            *out_edx = edx;
            pnx_esp = pnx_sp0_src - 0x24u;
            t14 = (sq_vec3_copy(XI_CAST(uint32_t *, t13), XI_CAST(uint32_t *, edi)), 0u);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            eax = t14;
            ecx = t15;
            edx = t16;
            ebp = ebp + 0xcu;
        }
        if ((int32_t)(esi + 1u) < (int32_t)ebx)
        {
            esi = esi + 1u;
            edi = edi + 0xcu;
            goto L_102b41eb;
        }
        ebp = loc_4;
    }
    *out_eax = eax;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x28u;
    t17 = sqMemFree(ebp, 0x103bfebcu, 0x86u, in_df, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t18 = (*out_edx);
    *out_edx = t18;
    pnx_esp = pnx_sp0_src - 0x28u;
    t19 = sqMemFree(arg1, 0x103bfebcu, 0x87u, in_df, (pnx_esp - 0x10u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t20 = (*out_edx);
    *out_edx = t20;
    return;
}
