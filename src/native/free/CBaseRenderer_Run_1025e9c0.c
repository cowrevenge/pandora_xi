/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1025e9c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "CBaseRenderer_Run_1025e9c0.h"
#include "CBaseFilter_NotifyEvent_10261a00.h"
#include "CBaseFilter_Run_10261640.h"
#include "CBaseRenderer_SetRepaintStatus_1025f6d0.h"

uintptr_t CBaseRenderer_Run(void *self, uint32_t arg2, uintptr_t arg3, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, struct o_1025e9c0_t32 **in_fs_base, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_n22984 *)(uintptr_t)(xi_my + (-12)))
#else
    _Alignas(16) unsigned char xi_block[184];
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(0, 0)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(4, 8)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_block + XI_BY(8, 16)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(12, 24)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(16, 32)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(20, 40)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_block + XI_BY(24, 48)))
#define l_c (*(struct o_n22984 *)(uintptr_t)(xi_block + XI_BY(28, 56)))
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uint32_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    struct o_1025e9c0_t32 *t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uint32_t t14;
    uintptr_t t15;
    uint32_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_1025e9c0_v57 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    struct o_1025e9c0_v57 *t25;
    uintptr_t t26;
    struct o_1025e9c0_v57 *t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct o_1025e9c0_t32 *t32;
    uint32_t t33;
    uint32_t t34;
    uint32_t t35;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    ((struct o_100013c0_t3 *)&l_c.p_8)->f_0 = 0xffffffffu;
    *(&l_c.f_4) = (uintptr_t)c_10327648;
    l_c.f_0 = *in_fs_base;
    t1 = *in_fs_base;
    *in_fs_base = (struct o_1025e9c0_t32 *)(&l_c);
    l_10.f_0 = in_ebx;
    l_14.f_0 = in_ebp;
    l_18.f_0 = in_esi;
    l_1c.f_0 = in_edi;
    t2 = arg_0x4 + 0x70u;
    l_20.f_0 = t2;
    t3 = arg_0x4;
    arg_0x4 = t2;
    *out_eax = (uintptr_t)t1;
    *out_edx = in_edx;
    t4 = XI_CALL_AT(-28, (uintptr_t)g_1032918c, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 1u, (uintptr_t)t2);
    t5 = (uint32_t)(*out_ecx);
    t6 = (uint32_t)(*out_edx);
    ((struct o_100013c0_t3 *)&l_c.p_8)->f_0 = 0u;
    if (((struct o_1025e9c0_10 *)t3)->f_8 != 2u)
    {
        edx = t6;
        ebx = t2;
        ebp = ((struct o_1025e9c0_10 *)t3)->f_8;
        esi = t3;
        if (((struct o_1025e9c0_10 *)esi)->f_6c->f_18 != 0u)
        {
            eax = (uintptr_t)((struct o_1025e9c0_10 *)esi)->f_6c;
            t13 = ((struct o_1025e9c0_10 *)esi)->f_50;
            l_20.f_0 = t13;
            XI_CALL_AT(-28, (uintptr_t)g_103291c4, 0x12u, (uintptr_t)0u, (uintptr_t)t13, (uintptr_t)0u, 1u, (uintptr_t)t13);
            t14 = (uint32_t)(*out_ecx);
            l_20.f_0 = arg3;
            l_24.f_0 = arg2;
            l_28.f_0 = esi;
            {
                pnx_callee_eax = (uintptr_t)((struct o_1025e9c0_t32 *)(*out_eax));
                *out_ecx = t14;
                t15 = (XI_AT(-44) CBaseFilter_Run(0u, arg2, arg3, (uint32_t)(*out_ebp), (*out_ebx), (*out_edi), (uint32_t)arg3, (*out_esi), (struct o_10005a40_v6732 *)in_fs_base, (uint32_t)(*out_ebp), (*out_ebx), (uintptr_t *)(*out_edi), (struct o_10261640_12 *)(*out_esi), esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
            }
            t16 = (uint32_t)(*out_ecx);
            t17 = (*out_edx);
            if (((int32_t)t15) >= 0)
            {
                eax = t15;
                l_20.f_0 = 1u;
                *out_eax = eax;
                *out_edx = (uintptr_t)((struct o_n22986 *)((unsigned char *)((struct o_1025e9c0_10 *)esi) - XI_BY(12, 24)))->f_0;
                t19 = ((struct o_n22986 *)((unsigned char *)((struct o_1025e9c0_10 *)esi) - XI_BY(12, 24)))->f_0;
                t20 = XI_CALL_AT(-28, (uintptr_t)t19->f_28, 0x12u, (uintptr_t)0u, (uintptr_t)(esi - 0xcu), (uintptr_t)0u, 1u, (uintptr_t)1u);
                t21 = (*out_edx);
                l_20.f_0 = 0u;
                (XI_AT(-36) CBaseRenderer_SetRepaintStatus((struct o_1025f6d0_0 *)(esi - 0xcu), 0u, t21, out_ecx, out_edx));
                t22 = (*out_edx);
                if (((struct o_1025e9c0_10 *)esi)->f_6c->f_9c == 0)
                {
                    eax = (uintptr_t)((struct o_1025e9c0_10 *)esi)->f_6c->f_9c;
                    edx = t22;
                    edi = esi - 0xcu;
                }
                else
                {
                    eax = (uintptr_t)((struct o_1025e9c0_10 *)esi)->f_6c->f_9c;
                    edx = t22;
                    edi = esi - 0xcu;
                    l_20.f_0 = (uintptr_t)((struct o_10028cd0_v255 **)eax);
                    *out_eax = (uintptr_t)((struct o_10028cd0_v255 **)eax);
                    *out_edx = edx;
                    t23 = XI_CALL_AT(-28, (uintptr_t)(*((struct o_10028cd0_v255 **)eax))->f_14, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_10028cd0_v255 **)eax)), (uintptr_t)0u, 1u, (uintptr_t)((struct o_10028cd0_v255 **)eax));
                    t24 = (*out_edx);
                    eax = t23;
                    edx = t24;
                }
                if (ebp == 0)
                {
                    t25 = ((struct o_1025e9c0_v82 *)edi)->f_0;
                    ((struct o_1025e9c0_10 *)esi)->f_54 = ebp;
                    *out_edx = (uintptr_t)t25;
                    XI_CALL_AT(-28, (uintptr_t)t25->f_70, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1025e9c0_v82 *)edi), (uintptr_t)0u, 0u);
                    t26 = (*out_edx);
                    edx = t26;
                }
                *out_eax = (uintptr_t)((struct o_1025e9c0_v82 *)edi)->f_0;
                *out_edx = edx;
                t27 = ((struct o_1025e9c0_v82 *)edi)->f_0;
                t28 = XI_CALL_AT(-28, (uintptr_t)t27->f_7c, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1025e9c0_v82 *)edi), (uintptr_t)0u, 0u);
                t29 = (uint32_t)(*out_ecx);
                t30 = (*out_edx);
                l_20.f_0 = ebx;
                *out_edx = t30;
                XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)t29, (uintptr_t)0u, 1u, (uintptr_t)ebx);
                t31 = (*out_edx);
                eax = t28;
                edx = t31;
            }
            else
            {
                eax = t15;
                ecx = t16;
                edx = t17;
                edi = t15;
                l_20.f_0 = ebx;
                *out_edx = edx;
                XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)ebx);
                t18 = (*out_edx);
                eax = edi;
                edx = t18;
            }
        }
        else
        {
            t8 = (-(esi != 0xcu)) & (uint32_t)esi;
            l_20.f_0 = t8;
            l_24.f_0 = 0u;
            l_28.f_0 = 1u;
            *out_edx = (uint32_t)edx;
            t9 = (XI_AT(-44) CBaseFilter_NotifyEvent((struct o_10261a00_0 *)(esi - 0xcu), 1u, 0u, t8, &pnx_callee_eax));
            t10 = (uint32_t)(*out_ecx);
            t11 = (uint32_t)(*out_edx);
            l_20.f_0 = ebx;
            ((struct o_1025e9c0_10 *)esi)->f_8 = 2u;
            *out_edx = t11;
            XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)t10, (uintptr_t)0u, 1u, (uintptr_t)ebx);
            t12 = (uint32_t)(*out_edx);
            eax = 0u;
            edx = t12;
        }
    }
    else
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        ebx = t2;
        l_20.f_0 = ebx;
        *out_edx = (uint32_t)edx;
        XI_CALL_AT(-28, (uintptr_t)g_10329188, 0x12u, (uintptr_t)0u, (uintptr_t)ecx, (uintptr_t)0u, 1u, (uintptr_t)ebx);
        t7 = (uint32_t)(*out_edx);
        eax = 0u;
        edx = t7;
    }
    t32 = l_c.f_0;
    t33 = l_14.f_0;
    t34 = l_18.f_0;
    t35 = l_1c.f_0;
    *in_fs_base = t32;
    *out_ebx = l_10.f_0;
    *out_esi = t34;
    *out_edi = t35;
    *out_ebp = t33;
    *out_edx = edx;
    return eax;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CBaseRenderer_Run(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a9) CBaseRenderer_Run((void *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (a4), (a5), (a6), (a7), (struct o_1025e9c0_t32 **)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
