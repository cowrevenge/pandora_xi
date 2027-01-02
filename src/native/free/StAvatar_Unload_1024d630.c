/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1024d630 */
#define XI_TYPED
#include "StAvatar_Unload_1024d630.h"
#include "StAvatar_ApplyChannels_1024d6d0.h"
#include "StAvatar_GetValue2B_10251390.h"
#include "StAvatar_ReleaseResources_1024d2e0.h"
#include "StAvatar_Reset_1024d420.h"
#include "StAvatar_SetChannel_1024d560.h"
#include "StModelItem_ReadStart_10252630.h"
#include "XiFileManager_fileThreadResume_101c4d40.h"
#include "XiFileManager_fileThreadStop_101c4d30.h"

uint32_t StAvatar_Unload(uint32_t pnx_entry, void *self, struct o_1024d630_2 *arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebx, struct o_1024d630_10 *machine_edi, struct o_1024d630_11 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d646;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_1024d659;
        default:
            break;
    }
    eax = in_eax;
    ecx = (uintptr_t)self;
    edx = in_edx;
    ebx = 4u;
    esi = (uintptr_t)(&arg1->a_78[0]);
    edi = (uintptr_t)(&arg1->a_f0[4]);
L_1024d646:;
E_1024d646:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        l_8.f_0 = in_ebp;
        l_4.f_0 = in_ebx;
        t1 = (XI_AT(-28) StAvatar_GetValue2B((uintptr_t)((struct o_1024d630_v22 *)edi), (struct o_10251390_1 *)((struct o_1024d630_v23 *)esi), (*out_edi), (*out_esi), (*out_edi), (*out_esi), (uintptr_t)((struct o_1024d630_v23 *)esi), &pnx_callee_edi, &pnx_callee_esi));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (ebx != 1u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        ebx = (uint32_t)ebx - 1u;
        esi = (uintptr_t)((((struct o_1024d630_v23 *)esi) + (1)));
        edi = (uintptr_t)((((struct o_1024d630_v22 *)edi) + (1)));
        goto L_1024d646;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
E_1024d659:;
    *out_ebp = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (uint32_t)((XI_AT(-24) StAvatar_Reset((struct o_1024d420_0 *)arg1, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
    }
    t5 = (uintptr_t)((void *)(*out_ecx));
    t6 = (*out_edx);
    *out_edx = t6;
    {
        l_14.f_0 = (uintptr_t)arg1;
        t7 = (XI_AT(-32) StAvatar_ReleaseResources(((void *)(*out_ecx)), (struct o_1024d2e0_1 *)arg1, 0u, (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    }
    t8 = (*out_edx);
    *out_edx = t8;
    t9 = g_10662dcc;
    {
        *out_ecx = t9;
        t10 = XiFileManager_fileThreadStop((*out_eax), out_ecx, out_edx);
    }
    t11 = (*out_ecx);
    t12 = (*out_edx);
    *out_edx = t12;
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        t13 = (XI_AT(-24) StAvatar_ApplyChannels((struct o_1024d6d0_0 *)arg1, t10, (*out_edi), (*out_edx), 0u, out_ecx, out_edx));
    }
    t14 = (*out_edx);
    *out_edx = t14;
    {
        *out_ecx = g_10662dcc;
        XiFileManager_fileThreadResume((*out_eax), out_ecx, out_edx);
    }
    t15 = (*out_edx);
    t16 = arg1->f_c;
    t17 = arg1->f_8;
    (XI_AT(-32) StAvatar_SetChannel((struct o_1024d560_0 *)arg1, t17, t16, (*out_edx), (*out_esi), &pnx_callee_eax));
    t18 = arg1->f_c;
    t19 = arg1->f_8;
    arg1->f_4 = 1u;
    t20 = (((uint32_t)t18 * 2u) + g_10389538[(int32_t)((uint32_t)t19)]) + 4u;
    {
        l_1c.f_0 = (uintptr_t)arg1;
        l_18.f_0 = t17;
        l_14.f_0 = t16;
        pnx_callee_eax = (*out_eax);
        (XI_AT(-40) StModelItem_ReadStart(0u, ((void *)(*out_ecx)), (uintptr_t)(&arg1->a_78[21]), t20, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define StAvatar_Unload(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) StAvatar_Unload(((a0) == 0x1024d646u ? 1u : (a0) == 0x1024d659u ? 2u : 0u), (void *)(uintptr_t)(a1), (struct o_1024d630_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_1024d630_10 *)(uintptr_t)(a10), (struct o_1024d630_11 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
