/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1010f910 */
#define XI_TYPED
#include "FDtXiTerminate_free_data_set_1010f910.h"
#include "FDtDataSet_empty_a_1010fed0.h"
#include "FDtHistPathIter_wraps_free_10110070.h"
#include "FDtHistPathIter_wraps_free_a_10110000.h"
#include "operator_delete_10311bf0.h"

/* not converted yet: GNHeap_free_filled */
#ifdef XI_JUDGE32
#include "GNHeap_free_filled_10108600.h"
#ifdef XI_STACK
#define GNHeap_free_filled(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(GNHeap_free_filled)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#else
#define GNHeap_free_filled(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13, a14, a15, a16) ((uintptr_t)(uint32_t)(GNHeap_free_filled)((a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16)))
#endif
#else
extern uintptr_t GNHeap_free_filled(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define GNHeap_free_filled(sp, ...) (GNHeap_free_filled)(__VA_ARGS__)
#endif
void FDtXiTerminate_free_data_set(uint32_t pnx_entry, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uintptr_t t19;
    uint32_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uint32_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uint32_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1010f921;
        case 2:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1010f935;
        case 3:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1010f93c;
        case 4:
            eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1010f945;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f94e;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f94f;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f95f;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f977;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f984;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f98b;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_ebx = l_10.f_0;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f99a;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f99b;
        case 13:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f9b6;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f9bf;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f9cc;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f9dc;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f9e2;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f9eb;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010f9f8;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_c.f_0;
            in_esi = l_8.f_0;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            *out_edi = l_c.f_0;
            *out_esi = l_8.f_0;
            goto E_1010fa08;
        case 21:
            eax = (*out_eax);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = machine_edi;
            in_ebp = l_4.f_0;
            *out_ebp = l_4.f_0;
            goto E_1010fa1f;
        default:
            break;
    }
    if (g_104e1708 == 0)
    {
        goto L_1010fa1f;
    }
    ebp = g_104e1708;
E_1010f921:;
    t1 = ((struct o_1010f910_v141 *)ebp)->f_18;
    ((struct o_1010f910_v141 *)ebp)->f_0 = (uintptr_t)c_10332e9c;
    ((struct o_1006baf0_1 *)t1)->f_8 = 0u;
    if (((struct o_1010f910_v141 *)ebp)->f_4 != 0u)
    {
        eax = ((uint32_t)t1 & 0xffffff00u) | ((struct o_1010f910_v141 *)ebp)->f_4;
    }
    else
    {
    E_1010f935:;
        if (((struct o_10062900_v301 *)ebp)->f_10 == 0)
        {
            eax = ((struct o_10062900_v301 *)ebp)->f_10;
            goto L_1010f945;
        }
        eax = ((struct o_10062900_v301 *)ebp)->f_10;
    L_1010f93c:;
    E_1010f93c:;
        ((struct o_1010b790_v108 *)eax)->f_0 = 0u;
        if (((struct o_1010b790_v108 *)eax)->f_8 != 0)
        {
            eax = ((struct o_1010b790_v108 *)eax)->f_8;
            goto L_1010f93c;
        }
        eax = ((struct o_1010b790_v108 *)eax)->f_8;
    }
L_1010f945:;
E_1010f945:;
    if (((struct o_1000c050_v5 *)ebp)->f_10 == 0u)
    {
        edx = in_edx;
    }
    else
    {
        esi = ((struct o_1000c050_v5 *)ebp)->f_10;
    E_1010f94e:;
        edx = in_edx;
    L_1010f94f:;
    E_1010f94f:;
        t2 = ((struct o_1006ae30_v97 *)esi)->f_8;
        ((struct o_1006ae30_v97 *)esi)->f_8 = 0u;
        if (((struct o_1006ae30_v97 *)esi)->f_0 == 0u)
        {
            ebx = t2;
            edi = ((struct o_1006ae30_v97 *)esi)->f_0;
        }
        else
        {
            ebx = t2;
            edi = ((struct o_1006ae30_v97 *)esi)->f_0;
        E_1010f95f:;
            *out_eax = eax;
            *out_edx = edx;
            FDtDataSet_empty_a();
            t3 = 0u;
            t4 = (*out_edx);
            *out_ecx = edi;
            *out_edx = t4;
            FDtDataSet_empty_a();
            t5 = 0u;
            t6 = (*out_ecx);
            t7 = (*out_edx);
            t8 = (XI_AT(-24) operator_delete(edi, &pnx_callee_eax, out_ecx));
            t9 = (*out_edx);
            eax = t8;
            edx = t9;
        }
    E_1010f977:;
        t10 = ((struct o_1006ae30_v97 *)esi)->f_8;
        ((struct o_1006ae30_v97 *)esi)->f_0 = 0xefefefefu;
        if (t10 == 0u)
        {
            ecx = t10;
        }
        else
        {
            ecx = t10;
        E_1010f984:;
            *out_ebx = ebx;
            *out_edi = edi;
            *out_ebp = ebp;
            *out_eax = eax;
            t11 = (XI_AT(-24) FDtHistPathIter_wraps_free((struct o_10110070_0 *)ecx, 1u, edx, &pnx_callee_eax, out_ecx, out_edx));
            t12 = (uint32_t)(*out_ecx);
            t13 = (*out_edx);
            eax = t11;
            ecx = t12;
            edx = t13;
        }
    E_1010f98b:;
        *out_eax = eax;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t14 = GNHeap_free_filled(-24, 0x0u, esi, 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t15 = (*out_edx);
        if (ebx != 0)
        {
            eax = t14;
            edx = t15;
            esi = ebx;
            goto L_1010f94f;
        }
        edx = t15;
    E_1010f99a:;
    }
E_1010f99b:;
    ((struct o_1010f910_v218 *)ebp)->f_10 = (uintptr_t)(&((struct o_1010f910_v218 *)ebp)->f_14);
    ((struct o_1010f910_v218 *)ebp)->f_18 = (uintptr_t)(&((struct o_1010f910_v218 *)ebp)->p_8);
    ((struct o_1010f910_v218 *)ebp)->f_6 = (uint16_t)0u;
    ((struct o_1010f910_v218 *)ebp)->f_10 = 0u;
    if (((struct o_1010f910_v218 *)ebp)->f_14 == 0)
    {
        eax = ((struct o_1010f910_v218 *)ebp)->f_14;
        ecx = 0u;
        esi = (uintptr_t)(&((struct o_1010f910_v218 *)ebp)->f_14);
        edi = (uintptr_t)(&((struct o_1010f910_v218 *)ebp)->p_8);
    }
    else
    {
        eax = ((struct o_1010f910_v218 *)ebp)->f_14;
        esi = (uintptr_t)(&((struct o_1010f910_v218 *)ebp)->f_14);
        edi = (uintptr_t)(&((struct o_1010f910_v218 *)ebp)->p_8);
    E_1010f9b6:;
        *out_eax = eax;
        t16 = (XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t17 = (uint32_t)(*out_ecx);
        t18 = (*out_edx);
        eax = t16;
        ecx = t17;
        edx = t18;
    }
E_1010f9bf:;
    ((struct o_1006ae30_v97 *)esi)->f_0 = 0xefefefefu;
    if (((struct o_1006ae30_v97 *)esi)->f_8 != 0u)
    {
        esi = ((struct o_1006ae30_v97 *)esi)->f_8;
    E_1010f9cc:;
        *out_ebx = in_ebx;
        *out_edi = edi;
        *out_ebp = ebp;
        *out_eax = eax;
        t19 = ((XI_AT(-16) FDtHistPathIter_wraps_free_a((struct o_10110000_0 *)((struct o_10065bd0_1 *)esi), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t20 = (*out_ecx);
        t21 = (*out_edx);
        *out_ecx = t20;
        *out_edx = t21;
        {
            pnx_callee_eax = (*out_eax);
            GNHeap_free_filled(-20, 0x0u, (uintptr_t)((struct o_10065bd0_1 *)esi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t22 = (*out_ecx);
        t23 = (*out_edx);
        ecx = t22;
        edx = t23;
    }
E_1010f9dc:;
    if ((*((uintptr_t *)edi)) == 0)
    {
        eax = *((uintptr_t *)edi);
    }
    else
    {
        eax = *((uintptr_t *)edi);
    E_1010f9e2:;
        *out_eax = eax;
        t24 = (XI_AT(-20) operator_delete(eax, &pnx_callee_eax, out_ecx));
        t25 = (uint32_t)(*out_ecx);
        t26 = (*out_edx);
        eax = t24;
        ecx = t25;
        edx = t26;
    }
E_1010f9eb:;
    ((struct o_1006ae30_v97 *)edi)->f_0 = 0xefefefefu;
    if (((struct o_1006ae30_v97 *)edi)->f_8 != 0u)
    {
        edi = ((struct o_1006ae30_v97 *)edi)->f_8;
    E_1010f9f8:;
        *out_ebx = in_ebx;
        *out_edi = (uintptr_t)((struct o_10065bd0_1 *)edi);
        *out_ebp = ebp;
        *out_eax = eax;
        t27 = ((XI_AT(-16) FDtHistPathIter_wraps_free_a((struct o_10110000_0 *)((struct o_10065bd0_1 *)edi), edx, &pnx_callee_eax, out_ecx, out_edx)), pnx_callee_eax);
        t28 = (*out_ecx);
        t29 = (*out_edx);
        *out_ecx = t28;
        *out_edx = t29;
        {
            pnx_callee_eax = (*out_eax);
            t30 = GNHeap_free_filled(-20, 0x0u, (uintptr_t)((struct o_10065bd0_1 *)edi), 0u, (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
        }
        t31 = (*out_ecx);
        t32 = (*out_edx);
        eax = t30;
        ecx = t31;
        edx = t32;
    }
E_1010fa08:;
    (XI_AT(-20) operator_delete(ebp, &pnx_callee_eax, out_ecx));
    g_104e1708 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
L_1010fa1f:;
E_1010fa1f:;
    g_104e1708 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef GNHeap_free_filled
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FDtXiTerminate_free_data_set(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) (XI_SP(a10) FDtXiTerminate_free_data_set(((a0) == 0x1010f921u ? 1u : (a0) == 0x1010f935u ? 2u : (a0) == 0x1010f93cu ? 3u : (a0) == 0x1010f945u ? 4u : (a0) == 0x1010f94eu ? 5u : (a0) == 0x1010f94fu ? 6u : (a0) == 0x1010f95fu ? 7u : (a0) == 0x1010f977u ? 8u : (a0) == 0x1010f984u ? 9u : (a0) == 0x1010f98bu ? 10u : (a0) == 0x1010f99au ? 11u : (a0) == 0x1010f99bu ? 12u : (a0) == 0x1010f9b6u ? 13u : (a0) == 0x1010f9bfu ? 14u : (a0) == 0x1010f9ccu ? 15u : (a0) == 0x1010f9dcu ? 16u : (a0) == 0x1010f9e2u ? 17u : (a0) == 0x1010f9ebu ? 18u : (a0) == 0x1010f9f8u ? 19u : (a0) == 0x1010fa08u ? 20u : (a0) == 0x1010fa1fu ? 21u : 0u), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17)))
