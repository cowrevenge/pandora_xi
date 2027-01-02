/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011c670 */
#define XI_TYPED
#include "Tex_LoadSurfaceFromDatFile_1011c670.h"
#include "Allocator_Generic_10311bfb.h"
#include "D3DXLoadSurfaceFromFileInMemory_102d447d.h"
#include "FileMng_ResolveOrExit_101c4af0.h"
#include "TextInputFiles_ForwardOrExit_101c4740.h"
#include "operator_delete_10311bf0.h"

uint32_t Tex_LoadSurfaceFromDatFile(struct o_1011c670_0 *arg1, uintptr_t arg2, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_1011c670_v83 *)(uintptr_t)(xi_my + (-28)))
#define arg_at_4 (*(struct o_10001520_v178 *)(uintptr_t)(xi_my + (4)))
#else
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6732 l_44;
    struct o_10005a40_v6732 l_40;
    struct o_10005a40_v6732 l_3c;
    struct o_10005a40_v6732 l_38;
    struct o_10005a40_v6732 l_34;
    struct o_10005a40_v6732 l_30;
    struct o_10005a40_v6732 l_2c;
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_1011c670_v83 l_1c;
    struct o_10001520_v178 arg_at_4;
    arg_at_4.f_0_4 = (uint32_t)(uintptr_t)arg1;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uintptr_t eax;
    uint32_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_20.f_0 = in_ebx;
    l_24.f_0 = in_ebp;
    l_28.f_0 = in_esi;
    l_2c.f_0 = in_edi;
    if (arg1 == 0)
    {
        eax = in_eax;
        edx = in_edx;
        ebx = (uint32_t)in_ebx & 0xffffff00u;
    }
    else
    {
        if (arg1->f_40 != 0)
        {
            eax = (uintptr_t)arg1->f_40;
            goto L_1011c693;
        }
        if (arg1->f_44 == 0)
        {
            eax = arg1->f_44;
            edx = in_edx;
            ebx = (uint32_t)in_ebx & 0xffffff00u;
            goto L_1011c709;
        }
        eax = arg1->f_44;
    L_1011c693:;
        l_30.f_0 = (uintptr_t)(&arg_at_4);
        l_34.f_0 = 0u;
        l_38.f_0 = (uintptr_t)((struct o_100035b0_v27 **)eax);
        *out_edx = (uintptr_t)(&arg_at_4);
        XI_CALL_AT(-44, (uintptr_t)(*((struct o_100035b0_v27 **)eax))->f_3c, 0x12u, (uintptr_t)0u, (uintptr_t)(*((struct o_100035b0_v27 **)eax)), (uintptr_t)0u, 3u, (uintptr_t)((struct o_100035b0_v27 **)eax), (uintptr_t)0u, (uintptr_t)(&arg_at_4));
        t1 = (*out_edx);
        l_30.f_0 = (uintptr_t)arg1;
        *out_edx = t1;
        XI_CALL_AT(-44, (uintptr_t)arg1->f_0->f_8, 0x12u, (uintptr_t)0u, (uintptr_t)arg1->f_0, (uintptr_t)0u, 1u, (uintptr_t)arg1);
        t2 = (*out_edx);
        l_30.f_0 = arg2;
        *out_edx = t2;
        t3 = g_10662dcc;
        t4 = (XI_AT(-52) FileMng_ResolveOrExit(0u, (struct o_101c4af0_1 *)t3, arg2, (*out_eax), (*out_edx), reg_esi, out_ecx, out_edx, &pnx_callee_esi));
        t5 = (*out_ecx);
        t6 = (*out_edx);
        if (((int32_t)t4) <= 0)
        {
            eax = t4;
            edx = t6;
            ebx = (uint32_t)in_ebx & 0xffffff00u;
        }
        else
        {
            ecx = t5;
            edx = t6;
            esi = t4;
            l_30.f_0 = esi;
            {
                l_2c.f_0 = l_2c.f_0;
                l_28.f_0 = l_28.f_0;
                pnx_callee_eax = (*out_eax);
                *out_edx = edx;
                t7 = (XI_AT(-52) Allocator_Generic(XI_ROOM(esi), &pnx_callee_eax, out_ecx, out_edx));
            }
            t8 = (*out_edx);
            if (t7 == 0)
            {
                eax = t7;
                edx = t8;
                ebx = (uint32_t)in_ebx & 0xffffff00u;
            }
            else
            {
                edx = t8;
                edi = t7;
                l_30.f_0 = 0u;
                l_34.f_0 = esi;
                l_38.f_0 = edi;
                l_3c.f_0 = arg2;
                t9 = g_10662dcc;
                {
                    pnx_callee_eax = (*out_eax);
                    (XI_AT(-64) TextInputFiles_ForwardOrExit(0u, (struct o_1015bc40_v133 *)t9, 0u, arg2, edi, esi, reg_esi, &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
                }
                t10 = (uint32_t)(*out_ecx);
                l_30.f_0 = (uintptr_t)(&l_1c);
                l_34.f_0 = 0u;
                l_38.f_0 = 1u;
                l_3c.f_0 = 0u;
                l_40.f_0 = esi;
                l_44.f_0 = edi;
                l_48.f_0 = 0u;
                l_4c.f_0 = 0u;
                l_50.f_0 = (uintptr_t)arg1;
                *out_ecx = t10;
                *out_edx = (uintptr_t)(&l_1c);
                t11 = (XI_AT(-84) D3DXLoadSurfaceFromFileInMemory((struct o_1011c670_v53 *)edi, esi, 0, 1u, 0u, &l_1c, (uintptr_t)arg1, 0u, 0u, 0u, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, 0u, 0u, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
                t12 = (*out_ecx);
                t13 = (*out_edx);
                if (t11 != 0)
                {
                    eax = t11;
                    ecx = t12;
                    edx = t13;
                    ebx = (uint32_t)in_ebx & 0xffffff00u;
                }
                else
                {
                    eax = t11;
                    ecx = t12;
                    edx = t13;
                    ebx = ((uint32_t)in_ebx & 0xffffff00u) | 1u;
                }
                l_30.f_0 = edi;
                *out_eax = eax;
                t14 = (XI_AT(-52) operator_delete(edi, &pnx_callee_eax, out_ecx));
                t15 = (*out_edx);
                eax = t14;
                edx = t15;
            }
        }
    }
L_1011c709:;
    *out_edx = edx;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)ebx);
}

#undef arg_at_4
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_2c
#undef l_30
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50

/* the judge's shim includes this file and calls it with 32-bit words */
#define Tex_LoadSurfaceFromDatFile(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) (XI_SP(a8) Tex_LoadSurfaceFromDatFile((struct o_1011c670_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11)))
