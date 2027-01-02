/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aa670 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqshTriStripCalcVertexNormals_102aa670.h"
#include "SqMem_AllocZeroed_10275d60.h"
#include "SqVec_Normalize_10274910.h"
#include "SqVtx_ClearEntries_102a9f10.h"
#include "game_in_file_sqshTriStrip_shared_step_102aa260.h"
#include "sq_vec3_copy_10274670.h"

/* not converted yet: sq_debug_printf */
#ifdef XI_JUDGE32
#include "sq_debug_printf_102858b0.h"
#ifdef XI_STACK
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#else
#define sq_debug_printf(sp, a0, a2, a3, a4, ...) ((uintptr_t)(uint32_t)(sq_debug_printf)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a2), (uint32_t *)(uintptr_t)(a3), (uint32_t *)(uintptr_t)(a4)))
#endif
#else
extern uintptr_t sq_debug_printf(uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define sq_debug_printf(sp, ...) (sq_debug_printf)(__VA_ARGS__)
#endif
uintptr_t sqshTriStripCalcVertexNormals(uint32_t pnx_entry, void *self, struct o_102aa670_2 *arg1, uintptr_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t machine_ebp, struct o_10003640_1 *machine_edi, struct o_10003640_1 *machine_esi, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_60 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-96)))
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_58 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-88)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(uintptr_t *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#define l_30 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-48)))
#define l_2c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-44)))
#define l_28 (*(uint32_t *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(uint32_t *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6653 *)(uintptr_t)(xi_my + (-8)))
#else
    struct o_10005a40_v6732 l_60;
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_58;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_100013c0_t3 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6146 l_3c;
    uintptr_t l_38;
    struct o_10005a40_v6146 l_34;
    struct o_10005a40_v6146 l_30;
    struct o_10005a40_v6146 l_2c;
    uint32_t l_28;
    struct o_10005a40_v6146 l_24;
    struct o_10005a40_v6146 l_20;
    uint32_t l_1c;
    struct o_10005a40_v6653 l_18;
    struct o_10005a40_v6653 l_14;
    struct o_10005a40_v6653 l_10;
    struct o_10005a40_v6653 l_c;
    struct o_10005a40_v6653 l_8;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d14;
    double d15;
    double d16;
    double d18;
    double d19;
    double d20;
    double d21;
    double d22;
    double d24;
    double d25;
    double d26;
    double d27;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d38;
    double d39;
    double d42;
    double d43;
    double d44;
    double d45;
    double d46;
    double d47;
    double d48;
    double d49;
    double d50;
    double d57;
    double d6;
    double d7;
    double d8;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_20;
    uintptr_t loc_24;
    uintptr_t loc_30;
    uintptr_t loc_34;
    uint32_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_50;
    uintptr_t t1;
    struct o_1026e110_v1 *t13;
    uintptr_t t17;
    uintptr_t t2;
    uint32_t t23;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    struct o_1026e110_v1 *t37;
    uint32_t t4;
    uintptr_t t40;
    uint32_t t41;
    uintptr_t t5;
    struct o_102aa670_v304 *t51;
    uintptr_t t52;
    uintptr_t t53;
    uintptr_t t54;
    uintptr_t t55;
    uint32_t t56;
    uintptr_t t58;
    uintptr_t t59;
    uintptr_t t60;
    uintptr_t t61;
    uintptr_t t62;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_102aa685;
        case 2:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_102aa690;
        case 3:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102aa6a0;
        case 4:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            goto E_102aa6bb;
        case 5:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_ebp = l_50.f_0;
            *out_ebp = l_50.f_0;
            goto E_102aa6e7;
        case 6:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            goto E_102aa6eb;
        case 7:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            goto E_102aa6fc;
        case 8:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102aa704;
        case 9:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            goto E_102aa708;
        case 10:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102aa84e;
        case 11:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            goto E_102aa853;
        case 12:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            goto E_102aa864;
        case 13:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102aa86c;
        case 14:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            goto E_102aa878;
        case 15:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            goto E_102aa87c;
        case 16:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            goto E_102aa8a3;
        case 17:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            goto E_102aa8a8;
        case 18:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            goto E_102aa8ae;
        case 19:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            goto E_102aa8b2;
        case 20:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_24 = l_24.f_0;
            loc_20 = l_20.f_0;
            goto E_102aa8c1;
        case 21:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102aa9f1;
        case 22:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            goto E_102aa9fd;
        case 23:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            loc_40 = l_40.f_0;
            loc_3c = (uint32_t)l_3c.f_0;
            loc_34 = l_34.f_0;
            loc_30 = l_30.f_0;
            loc_20 = l_20.f_0;
            goto E_102aaa0c;
        case 24:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            goto E_102aaa22;
        case 25:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102aaa24;
        case 26:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            goto E_102aaa3f;
        case 27:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            in_edx = (uint32_t)(*out_edx);
            in_ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_4c.f_0;
            in_esi = l_48.f_0;
            in_ebx = l_44.f_0;
            *out_ebx = l_44.f_0;
            *out_edi = l_4c.f_0;
            *out_esi = l_48.f_0;
            goto E_102aaa46;
        case 28:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = (uintptr_t)machine_edi;
            loc_50 = l_50.f_0;
            goto E_102aaa6c;
        default:
            break;
    }
    l_44.f_0 = in_ebx;
    l_48.f_0 = in_esi;
    l_4c.f_0 = in_edi;
    if (arg1->f_34 == 0)
    {
        eax = (uintptr_t)arg1->f_34;
        ecx = (uintptr_t)self;
        goto L_102aaa46;
    }
    eax = (uintptr_t)arg1->f_34;
E_102aa685:;
    if (((struct o_10219f70_v444 *)eax)->f_14 == 0)
    {
        ecx = ((struct o_10219f70_v444 *)eax)->f_14;
        goto L_102aaa46;
    }
    ecx = ((struct o_10219f70_v444 *)eax)->f_14;
E_102aa690:;
    l_50.f_0 = (uintptr_t)((struct o_102aa670_15 *)eax);
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_4c.f_0 = in_edi;
        l_48.f_0 = in_esi;
        pnx_callee_eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
        ((XI_AT(-84) SqVtx_ClearEntries_102a9f10((*out_esi), (*out_edi), (struct o_102a9f10_2 *)((struct o_102aa670_15 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
    }
    t1 = (*out_ecx);
    t2 = (*out_edx);
    if (arg1->f_54 == 0u)
    {
        ecx = t1;
        edx = t2;
    E_102aa6a0:;
        l_50.f_0 = 0xe8u;
        l_54.f_0 = (uintptr_t)(&g_103be980);
        l_58.f_0 = 0xcu;
        t3 = arg1->f_44;
        l_5c.f_0 = t3;
        *out_eax = t3;
        {
            l_4c.f_0 = l_4c.f_0;
            pnx_callee_eax = (*out_eax);
            t4 = ((XI_AT(-96) SqMem_AllocZeroed(t3, 0xcu, (uintptr_t)(&g_103be980), 0xe8u, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
        }
        arg1->f_54 = t4;
    }
E_102aa6bb:;
    l_50.f_0 = in_ebp;
    l_3c.f_0 = 0u;
    l_34.f_0 = 0u;
    l_30.f_0 = 0u;
    if (arg1->f_48->f_0 == 0)
    {
        eax = (uintptr_t)(&arg1->f_48->f_4);
        ecx = arg1->f_48->f_0;
        loc_50 = in_ebp;
        loc_3c = 0u;
        loc_40 = l_40.f_0;
    }
    else
    {
        eax = (uintptr_t)(&arg1->f_48->f_4);
        ecx = arg1->f_48->f_0;
        esi = (uintptr_t)arg1->f_34->f_58;
        edi = (uintptr_t)arg1->f_34->f_54;
    E_102aa6e7:;
        l_20.f_0 = ecx;
        edx = 0u;
        ebp = 0u;
        loc_50 = in_ebp;
        loc_3c = 0u;
        loc_34 = 0u;
        loc_30 = 0u;
        loc_20 = ecx;
    L_102aa6eb:;
    E_102aa6eb:;
        l_40.f_0 = *(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax));
        if (((int32_t)(*(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax)))) <= 0)
        {
            ecx = *(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax));
            eax = (uintptr_t)(((unsigned char *)((struct o_102aa670_v217 *)eax) + XI_BY(0x4, 0x8)));
            goto L_102aa853;
        }
        loc_40 = *(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax));
        eax = (uintptr_t)(((unsigned char *)((struct o_102aa670_v217 *)eax) + XI_BY(0x4, 0x8)));
    E_102aa6fc:;
        edx = (uint32_t)edx * 0xcu;
    L_102aa708:;
    E_102aa708:;
        t5 = *(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax) + XI_BY(0x4, 0x8));
        l_34.f_0 = t5;
        l_30.f_0 = *(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax));
        d6 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 8 + ((int32_t)((uint32_t)t5)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 8 + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax))))) * 12))));
        d7 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 4 + ((int32_t)((uint32_t)t5)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 4 + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax))))) * 12))));
        d8 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + ((int32_t)((uint32_t)t5)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax))))) * 12))));
        l_38 = (uintptr_t)(((unsigned char *)((struct o_102aa670_v217 *)eax) + XI_BY(0xc, 0x18)));
        t9 = *(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax) + XI_BY(0x8, 0x10));
        l_2c.f_0 = t9;
        l_40.f_0 = (uint32_t)((uint32_t)loc_40 - 3u);
        l_28 = (uint32_t)((uint32_t)t9 * 3u);
        d10 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + ((int32_t)((uint32_t)t9)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax))))) * 12))));
        l_c.f_0 = (float)((float)((double)((float)d10)));
        d11 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 4 + ((int32_t)((uint32_t)t9)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 4 + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax))))) * 12))));
        l_8.f_0 = (float)((float)((double)((float)d11)));
        d12 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 8 + ((int32_t)((uint32_t)t9)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 8 + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax))))) * 12))));
        l_24.f_0 = (uint32_t)((uint32_t)edx + 0xcu);
        l_54.f_0 = (uintptr_t)(&l_18);
        t13 = (struct o_1026e110_v1 *)XI_NARROW((uint32_t)edx + arg1->f_54);
        l_58.f_0 = (uintptr_t)t13;
        l_3c.f_0 = (uint32_t)(loc_3c + 1u);
        d14 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d12 * d7) - xi_fr(pnx_fcw, ((double)((float)d11)) * d6)));
        l_18.f_0 = (float)((float)d14);
        d15 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d10)) * d6) - xi_fr(pnx_fcw, d8 * d12)));
        l_14.f_0 = (float)((float)d15);
        d16 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d8 * ((double)((float)d11))) - xi_fr(pnx_fcw, ((double)((float)d10)) * d7)));
        l_10.f_0 = (float)((float)d16);
        t17 = *(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax));
        sq_vec3_copy((struct o_10274670_0 *)t13, (struct o_1010b4a0_v134 *)(&l_18));
        d18 = xi_fr(pnx_fcw, ((double)l_18.f_0) + ((double)((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)t17)].f_0));
        ((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)t17)].f_0 = (float)((float)d18);
        d19 = xi_fr(pnx_fcw, ((double)l_14.f_0) + ((double)((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)t17)].f_4));
        ((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)t17)].f_4 = (float)((float)d19);
        d20 = xi_fr(pnx_fcw, ((double)l_10.f_0) + ((double)((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)t17)].f_8));
        ((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)t17)].f_8 = (float)((float)d20);
        d21 = xi_fr(pnx_fcw, ((double)l_18.f_0) + ((double)((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)t5)].f_0));
        ((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)t5)].f_0 = (float)((float)d21);
        d22 = xi_fr(pnx_fcw, ((double)l_14.f_0) + ((double)((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)t5)].f_4));
        ((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)t5)].f_4 = (float)((float)d22);
        t23 = l_28;
        d24 = xi_fr(pnx_fcw, ((double)l_10.f_0) + ((double)((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)t5)].f_8));
        ((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)t5)].f_8 = (float)((float)d24);
        d25 = xi_fr(pnx_fcw, ((double)l_18.f_0) + ((double)(*(float *)((unsigned char *)((struct o_102aa670_v263 *)esi) + ((int32_t)t23) * 4))));
        *(float *)((unsigned char *)((struct o_102aa670_v263 *)esi) + ((int32_t)t23) * 4) = (float)((float)d25);
        d26 = xi_fr(pnx_fcw, ((double)l_14.f_0) + ((double)(*(float *)((unsigned char *)((struct o_102aa670_v263 *)esi) + 4 + ((int32_t)t23) * 4))));
        *(float *)((unsigned char *)((struct o_102aa670_v263 *)esi) + 4 + ((int32_t)t23) * 4) = (float)((float)d26);
        d27 = xi_fr(pnx_fcw, ((double)l_10.f_0) + ((double)(*(float *)((unsigned char *)((struct o_102aa670_v263 *)esi) + 8 + ((int32_t)t23) * 4))));
        *(float *)((unsigned char *)((struct o_102aa670_v263 *)esi) + 8 + ((int32_t)t23) * 4) = (float)((float)d27);
        if (l_40.f_0 != 0)
        {
            eax = l_38;
            goto L_102aa704;
        }
        eax = l_38;
    E_102aa84e:;
    L_102aa9f1:;
    E_102aa9f1:;
        edx = l_3c.f_0;
        ebp = l_2c.f_0;
        loc_50 = l_50.f_0;
        loc_3c = (uint32_t)l_3c.f_0;
        loc_34 = l_34.f_0;
        loc_30 = l_30.f_0;
        loc_20 = l_20.f_0;
        loc_40 = l_40.f_0;
    L_102aa9fd:;
    E_102aa9fd:;
        l_20.f_0 = (uint32_t)((uint32_t)loc_20 - 1u);
        if (loc_20 != 1u)
        {
            loc_20 = (uint32_t)loc_20 - 1u;
            goto L_102aa6eb;
        }
        ecx = (uint32_t)loc_20 - 1u;
    }
E_102aaa0c:;
    t51 = arg1->f_34;
    l_54.f_0 = (uintptr_t)t51;
    *out_ecx = ecx;
    *out_edx = (uintptr_t)t51;
    game_in_file_sqshTriStrip_shared_step((struct o_102a9f10_2 *)t51, pnx_st, pnx_top, pnx_fcw);
    t52 = (*out_ecx);
    t53 = (*out_edx);
    if (((int32_t)arg1->f_44) <= 0)
    {
        eax = arg1->f_44;
        edx = t53;
        ebp = l_50.f_0;
        goto L_102aaa6c;
    }
    ecx = t52;
    edx = t53;
    ebp = l_50.f_0;
E_102aaa22:;
    esi = 0u;
    edi = 0u;
L_102aaa24:;
E_102aaa24:;
    t54 = (uint32_t)edi + arg1->f_54;
    l_50.f_0 = t54;
    *out_ecx = ecx;
    *out_edx = edx;
    SqVec_Normalize((struct o_10003890_v392 *)t54, (*out_edx), pnx_st, pnx_top, pnx_fcw, out_ecx, out_edx);
    t55 = (*out_ecx);
    t56 = (uint32_t)(*out_edx);
    d57 = xi_fpop(pnx_st, pnx_top);
    if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)arg1->f_44))
    {
        ecx = t55;
        edx = t56;
        esi = (uint32_t)esi + 1u;
        edi = (uint32_t)edi + 0xcu;
        goto L_102aaa24;
    }
    eax = arg1->f_44;
    edx = t56;
E_102aaa3f:;
    *out_ebx = l_44.f_0;
    *out_esi = l_48.f_0;
    *out_edi = l_4c.f_0;
    *out_ebp = ebp;
    *out_edx = (uint32_t)edx;
    return eax;
L_102aa704:;
E_102aa704:;
    edx = l_24.f_0;
    loc_50 = l_50.f_0;
    loc_3c = (uint32_t)l_3c.f_0;
    loc_20 = l_20.f_0;
    loc_40 = l_40.f_0;
    goto L_102aa708;
L_102aa853:;
E_102aa853:;
    l_40.f_0 = (uint32_t)(-(uint32_t)ecx);
    if ((-(uint32_t)ecx) == 0u)
    {
        loc_40 = -(uint32_t)ecx;
        goto L_102aa9fd;
    }
    loc_40 = -(uint32_t)ecx;
E_102aa864:;
    ecx = 0u;
    edx = (uint32_t)edx * 0xcu;
L_102aa878:;
E_102aa878:;
    if (ecx != 0)
    {
    E_102aa8a3:;
        if (ecx != 1u)
        {
        E_102aa8ae:;
            l_34.f_0 = ebp;
            loc_34 = ebp;
        }
        else
        {
        E_102aa8a8:;
            l_30.f_0 = ebp;
            loc_30 = ebp;
        }
    E_102aa8b2:;
        l_40.f_0 = (uint32_t)((uint32_t)loc_40 - 1u);
        l_24.f_0 = (uint32_t)(-(uint32_t)ecx);
        loc_40 = (uint32_t)loc_40 - 1u;
        loc_24 = -(uint32_t)ecx;
    }
    else
    {
    E_102aa87c:;
        l_30.f_0 = *(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax));
        l_24.f_0 = 1u;
        t28 = *(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax) + XI_BY(0x4, 0x8));
        l_34.f_0 = t28;
        l_40.f_0 = (uint32_t)((uint32_t)loc_40 - 3u);
        loc_34 = t28;
        loc_30 = *(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax));
        eax = (uintptr_t)(((unsigned char *)((struct o_102aa670_v217 *)eax) + XI_BY(0x8, 0x10)));
        loc_40 = (uint32_t)loc_40 - 3u;
        loc_24 = 1u;
    }
E_102aa8c1:;
    l_38 = (uintptr_t)(((unsigned char *)((struct o_102aa670_v217 *)eax) + XI_BY(0x4, 0x8)));
    t29 = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax))) * 3u;
    d30 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax))))) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + ((int32_t)((uint32_t)loc_30)) * 12))));
    d31 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 8 + ((int32_t)((uint32_t)loc_34)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 8 + ((int32_t)((uint32_t)loc_30)) * 12))));
    d32 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 4 + ((int32_t)((uint32_t)loc_34)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 4 + ((int32_t)((uint32_t)loc_30)) * 12))));
    d33 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + ((int32_t)((uint32_t)loc_34)) * 12))) - ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + ((int32_t)((uint32_t)loc_30)) * 12))));
    l_28 = t29;
    l_2c.f_0 = *(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax));
    l_c.f_0 = (float)((float)((double)((float)d30)));
    d34 = xi_fr(pnx_fcw, ((double)((struct o_102aa670_v227 *)edi)->a_4[(int32_t)t29]) - ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 4 + ((int32_t)((uint32_t)loc_30)) * 12))));
    l_8.f_0 = (float)((float)((double)((float)d34)));
    d35 = xi_fr(pnx_fcw, ((double)((struct o_102aa670_v227 *)edi)->a_8[(int32_t)t29]) - ((double)(*(float *)((unsigned char *)((struct o_102aa670_v227 *)edi) + 8 + ((int32_t)((uint32_t)loc_30)) * 12))));
    l_3c.f_0 = (uint32_t)(loc_3c + 1u);
    l_54.f_0 = (uintptr_t)(&l_18);
    d36 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d35 * d32) - xi_fr(pnx_fcw, ((double)((float)d34)) * d31)));
    l_18.f_0 = (float)((float)d36);
    t37 = (struct o_1026e110_v1 *)XI_NARROW(((uint32_t)edx) + arg1->f_54);
    l_58.f_0 = (uintptr_t)t37;
    l_1c = (uint32_t)(((uint32_t)edx) + 0xcu);
    d38 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, ((double)((float)d30)) * d31) - xi_fr(pnx_fcw, d33 * d35)));
    l_14.f_0 = (float)((float)d38);
    d39 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d33 * ((double)((float)d34))) - xi_fr(pnx_fcw, ((double)((float)d30)) * d32)));
    l_10.f_0 = (float)((float)d39);
    t40 = *(uintptr_t *)((unsigned char *)((struct o_102aa670_v217 *)eax));
    sq_vec3_copy((struct o_10274670_0 *)t37, (struct o_1010b4a0_v134 *)(&l_18));
    t41 = l_28;
    d42 = xi_fr(pnx_fcw, ((double)l_18.f_0) + ((double)((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)loc_30)].f_0));
    ((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)loc_30)].f_0 = (float)((float)d42);
    d43 = xi_fr(pnx_fcw, ((double)l_14.f_0) + ((double)((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)loc_30)].f_4));
    ((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)loc_30)].f_4 = (float)((float)d43);
    d44 = xi_fr(pnx_fcw, ((double)l_10.f_0) + ((double)((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)loc_30)].f_8));
    ((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)loc_30)].f_8 = (float)((float)d44);
    d45 = xi_fr(pnx_fcw, ((double)l_18.f_0) + ((double)((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)loc_34)].f_0));
    ((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)loc_34)].f_0 = (float)((float)d45);
    d46 = xi_fr(pnx_fcw, ((double)l_14.f_0) + ((double)((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)loc_34)].f_4));
    ((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)loc_34)].f_4 = (float)((float)d46);
    d47 = xi_fr(pnx_fcw, ((double)l_10.f_0) + ((double)((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)loc_34)].f_8));
    ((struct o_102aa670_v263 *)esi)->a_0[(int32_t)((uint32_t)loc_34)].f_8 = (float)((float)d47);
    d48 = xi_fr(pnx_fcw, ((double)l_18.f_0) + ((double)(*(float *)((unsigned char *)((struct o_102aa670_v263 *)esi) + ((int32_t)t41) * 4))));
    *(float *)((unsigned char *)((struct o_102aa670_v263 *)esi) + ((int32_t)t41) * 4) = (float)((float)d48);
    d49 = xi_fr(pnx_fcw, ((double)l_14.f_0) + ((double)(*(float *)((unsigned char *)((struct o_102aa670_v263 *)esi) + 4 + ((int32_t)t41) * 4))));
    *(float *)((unsigned char *)((struct o_102aa670_v263 *)esi) + 4 + ((int32_t)t41) * 4) = (float)((float)d49);
    d50 = xi_fr(pnx_fcw, ((double)l_10.f_0) + ((double)(*(float *)((unsigned char *)((struct o_102aa670_v263 *)esi) + 8 + ((int32_t)t41) * 4))));
    *(float *)((unsigned char *)((struct o_102aa670_v263 *)esi) + 8 + ((int32_t)t41) * 4) = (float)((float)d50);
    if (l_40.f_0 != 0)
    {
        eax = l_38;
        goto L_102aa86c;
    }
    eax = l_38;
    goto L_102aa9f1;
L_102aa86c:;
E_102aa86c:;
    ecx = l_24.f_0;
    edx = l_1c;
    ebp = l_2c.f_0;
    loc_50 = l_50.f_0;
    loc_3c = (uint32_t)l_3c.f_0;
    loc_34 = l_34.f_0;
    loc_30 = l_30.f_0;
    loc_20 = l_20.f_0;
    loc_40 = l_40.f_0;
    goto L_102aa878;
L_102aaa46:;
E_102aaa46:;
    l_50.f_0 = 0xe3u;
    l_54.f_0 = (uintptr_t)(&g_103be980);
    l_58.f_0 = (uintptr_t)(&g_103b379c);
    *out_ebx = (uintptr_t)arg1;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = in_edx;
    {
        l_54.f_0 = (uintptr_t)(&g_103be980);
        t58 = sq_debug_printf(-92, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t59 = (*out_ecx);
    t60 = (*out_edx);
    l_5c.f_0 = (uintptr_t)(&g_103beae0);
    l_60.f_0 = (uintptr_t)(&g_103beaa4);
    *out_ebx = (uintptr_t)arg1;
    *out_edx = t60;
    {
        l_5c.f_0 = (uintptr_t)(&g_103beae0);
        t61 = sq_debug_printf(-100, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
    t62 = (*out_edx);
    eax = t61;
    edx = t62;
    ebp = in_ebp;
L_102aaa6c:;
E_102aaa6c:;
    *out_ebx = l_44.f_0;
    *out_esi = l_48.f_0;
    *out_edi = l_4c.f_0;
    *out_ebp = ebp;
    *out_edx = edx;
    return eax;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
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
#undef l_54
#undef l_58
#undef l_5c
#undef l_60
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqshTriStripCalcVertexNormals(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21) ((uint32_t)(uintptr_t)(XI_SP(a11) sqshTriStripCalcVertexNormals(((a0) == 0x102aa685u ? 1u : (a0) == 0x102aa690u ? 2u : (a0) == 0x102aa6a0u ? 3u : (a0) == 0x102aa6bbu ? 4u : (a0) == 0x102aa6e7u ? 5u : (a0) == 0x102aa6ebu ? 6u : (a0) == 0x102aa6fcu ? 7u : (a0) == 0x102aa704u ? 8u : (a0) == 0x102aa708u ? 9u : (a0) == 0x102aa84eu ? 10u : (a0) == 0x102aa853u ? 11u : (a0) == 0x102aa864u ? 12u : (a0) == 0x102aa86cu ? 13u : (a0) == 0x102aa878u ? 14u : (a0) == 0x102aa87cu ? 15u : (a0) == 0x102aa8a3u ? 16u : (a0) == 0x102aa8a8u ? 17u : (a0) == 0x102aa8aeu ? 18u : (a0) == 0x102aa8b2u ? 19u : (a0) == 0x102aa8c1u ? 20u : (a0) == 0x102aa9f1u ? 21u : (a0) == 0x102aa9fdu ? 22u : (a0) == 0x102aaa0cu ? 23u : (a0) == 0x102aaa22u ? 24u : (a0) == 0x102aaa24u ? 25u : (a0) == 0x102aaa3fu ? 26u : (a0) == 0x102aaa46u ? 27u : (a0) == 0x102aaa6cu ? 28u : 0u), (void *)(uintptr_t)(a1), (struct o_102aa670_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (a5), (a6), (a7), (uintptr_t)(uintptr_t)(a8), (struct o_10003640_1 *)(uintptr_t)(a9), (struct o_10003640_1 *)(uintptr_t)(a10), (a12), (a13), (a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21))))
