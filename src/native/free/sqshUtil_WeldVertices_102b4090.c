/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102b4090 */
#define XI_TYPED
#include "sqshUtil_WeldVertices_102b4090.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "sqMemFree_10276110.h"
#include "sq_vec3_copy_10274670.h"
#include "sqshUtil_WeldVertices_shared_step_102b43d0.h"

uint32_t sqshUtil_WeldVertices(struct o_100013c0_t3 *arg4, uint32_t **arg5, struct o_10003640_1 *arg1, struct o_100013c0_t3 *arg3, uintptr_t in_df, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_fswx, uintptr_t arg_0x8, uint32_t arg_0x18, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_28 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#else
    struct o_10005a40_v6732 l_38;
    struct o_100013c0_t3 l_28;
    struct o_100013c0_t3 l_24;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    double d1;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uintptr_t loc_14;
    uintptr_t loc_18;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    struct o_1028de60_t3 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uint32_t t20;
    struct o_10001520_v178 *t3;
    uint32_t t4;
    struct o_10001520_v178 *t5;
    uintptr_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    d1 = (double)xi_as_f32(arg_0x18);
    if (!(d1 < ((double)g_1032a42c)))
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_1032a42c, (*pnx_top), 0u, in_fswx));
    }
    else
    {
        eax = (in_eax & 0xffff0000u) | ((uint16_t)xi_fsw(d1, (double)g_1032a42c, (*pnx_top), 0u, in_fswx));
        arg_0x18 = 0x358637bdu;
    }
    t2 = arg_0x8;
    *out_eax = (uint32_t)eax;
    *out_edx = in_edx;
    {
        l_28.f_0 = in_edi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t3 = ((XI_AT(-60) SqMem_AllocZeroed(t2, 4u, (uintptr_t)(&g_103bfebc), 0x57u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10001520_v178 *)pnx_callee_eax));
    }
    t4 = (uint32_t)(*out_edx);
    *arg5 = (uint32_t *)t3;
    *out_ecx = (uintptr_t)arg5;
    {
        l_38.f_0 = t2;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t5 = ((XI_AT(-76) SqMem_AllocZeroed(t2, 4u, (uintptr_t)(&g_103bfebc), 0x58u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_10001520_v178 *)pnx_callee_eax));
    }
    t6 = (*out_ecx);
    if (((int32_t)t2) <= 0)
    {
        ecx = t6;
        ebx = t2;
        ebp = (uintptr_t)t5;
        loc_4 = (uintptr_t)t5;
    }
    else
    {
        ebx = t2;
        ebp = (uintptr_t)t5;
        loc_4 = (uintptr_t)t5;
        edi = (uintptr_t)((struct o_10001520_v178 *)ebp);
        eax = 0xffu;
        ecx = ebx;
        while (ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
    }
    arg_0x8 = 0u;
    if (((int32_t)ebx) <= 0)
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
        loc_18 = (uintptr_t)arg1;
    L_102b4119:;
        if ((*(uint32_t *)&(*(uint8_t *)((unsigned char *)((uint32_t *)ebp) + ((int32_t)((uint32_t)eax))))) != 0u)
        {
            t7 = (uint32_t)arg_0x8;
            *(uint32_t *)&(*(uint8_t *)((unsigned char *)(*arg5) + ((int32_t)((uint32_t)eax)))) = t7;
            if (((int32_t)esi) < ((int32_t)ebx))
            {
                loc_14 = (uintptr_t)(&((struct o_10003640_1 *)loc_18)->p_c);
            L_102b413b:;
                if (((uint32_t *)ebp)[(int32_t)esi] != 0u)
                {
                    t8 = arg_0x18;
                    {
                        l_28.f_0 = in_edi;
                        l_24.f_0 = in_esi;
                        t9 = sqshUtil_WeldVertices_shared_step((struct o_10003890_v392 *)((struct o_10003640_1 *)loc_18), (struct o_10003890_v392 *)((struct o_10003640_1 *)loc_14), in_fswx, xi_as_f32(t8), pnx_st, pnx_top, pnx_fcw);
                    }
                    if (((uint8_t)t9) != 0u)
                    {
                        t10 = (uint32_t)arg_0x8;
                        (*arg5)[(int32_t)esi] = t10;
                        ((uint32_t *)ebp)[(int32_t)esi] = 0u;
                        loc_10 = loc_10 + 1u;
                    }
                }
                if (((int32_t)(esi + 1u)) < ((int32_t)ebx))
                {
                    esi = esi + 1u;
                    loc_14 = (uintptr_t)(&((struct o_10003640_1 *)loc_14)->p_c);
                    goto L_102b413b;
                }
                eax = loc_c;
                esi = loc_8;
            }
            arg_0x8 = ((uint32_t)arg_0x8) + 1u;
        }
        if (((int32_t)esi) < ((int32_t)ebx))
        {
            loc_8 = esi + 1u;
            esi = esi + 1u;
            loc_c = (uint32_t)eax + 4u;
            eax = (uint32_t)eax + 4u;
            loc_18 = (uintptr_t)(&((struct o_10003640_1 *)loc_18)->p_c);
            goto L_102b4119;
        }
        ecx = esi;
    }
    arg4->f_0 = (uint32_t)((uint32_t)ebx - loc_10);
    *out_eax = (uint32_t)ebx - loc_10;
    *out_edx = (uintptr_t)arg4;
    {
        l_28.f_0 = in_edi;
        pnx_callee_eax = (uint32_t)(*out_eax);
        t11 = (uint32_t)((XI_AT(-60) SqMem_AllocZeroed((uint32_t)ebx - loc_10, 0xcu, (uintptr_t)(&g_103bfebc), 0x79u, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t12 = (uint32_t)(*out_edx);
    arg3->f_0 = t11;
    if (((int32_t)ebx) <= 0)
    {
        eax = t11;
        ecx = (uintptr_t)arg3;
        edx = t12;
    }
    else
    {
        eax = t11;
        ecx = (uintptr_t)arg3;
        ebp = 0u;
        esi = 0u;
        edi = (uintptr_t)arg1;
    L_102b41eb:;
        if (((uint32_t *)loc_4)[(int32_t)esi] == 0u)
        {
            edx = (uintptr_t)((uint32_t *)loc_4);
        }
        else
        {
            edx = (uintptr_t)((uint32_t *)loc_4);
            t13 = (struct o_1028de60_t3 *)XI_NARROW(((uint32_t)ebp) + arg3->f_0);
            *out_eax = (uintptr_t)t13;
            *out_ecx = ecx;
            *out_edx = edx;
            t14 = sq_vec3_copy((struct o_10274670_0 *)t13, (struct o_1010b4a0_v134 *)edi);
            t15 = (*out_ecx);
            t16 = (*out_edx);
            eax = t14;
            ecx = t15;
            edx = t16;
            ebp = ((uint32_t)ebp) + 0xcu;
        }
        if (((int32_t)(esi + 1u)) < ((int32_t)ebx))
        {
            esi = esi + 1u;
            edi = (uint32_t)edi + 0xcu;
            goto L_102b41eb;
        }
        ebp = (uintptr_t)((uint32_t *)loc_4);
    }
    *out_eax = eax;
    *out_edx = edx;
    t17 = (uint32_t)(XI_AT(-56) sqMemFree(ebp, (uintptr_t)(&g_103bfebc), 0x86u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t18 = (uint32_t)(*out_edx);
    *out_edx = t18;
    t19 = (uint32_t)(XI_AT(-68) sqMemFree((uintptr_t)arg1, (uintptr_t)(&g_103bfebc), 0x87u, in_df, &pnx_callee_eax, out_ecx, out_edx));
    t20 = (uint32_t)(*out_edx);
    *out_edx = t20;
    return t19;
}

#undef l_24
#undef l_28
#undef l_38

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshUtil_WeldVertices(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) (XI_SP(a10) sqshUtil_WeldVertices((struct o_100013c0_t3 *)(uintptr_t)(a0), (uint32_t **)(uintptr_t)(a1), (struct o_10003640_1 *)(uintptr_t)(a2), (struct o_100013c0_t3 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (uintptr_t)(uintptr_t)(a11), (a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18)))
