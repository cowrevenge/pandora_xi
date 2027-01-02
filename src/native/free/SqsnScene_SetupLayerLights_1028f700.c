/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028f700 */
#define XI_TYPED
#include "SqsnScene_SetupLayerLights_1028f700.h"
#include "SqgxContext_SetCurrentIndex_10283280.h"
#include "SqgxContext_SetFloat72C_10283e00.h"
#include "SqgxContext_SetTransposedMatrix_10283dc0.h"
#include "SqgxContext_StoreVec14_1026e3f0.h"
#include "SqsnScene_SetupLayerLights_shared_step_10283320.h"

void SqsnScene_SetupLayerLights(uint32_t pnx_entry, uintptr_t self, struct o_1028f700_2 *arg2, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, struct o_1028f700_8 *machine_ebx, uintptr_t machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6146 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_4;
    uintptr_t loc_8;
    uintptr_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t *t13;
    uintptr_t t14;
    uint32_t t15;
    uintptr_t t16;
    uint32_t t17;
    uintptr_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uint32_t t21;
    uint32_t t22;
    uintptr_t t23;
    uint32_t t24;
    uintptr_t t25;
    uint32_t t26;
    uintptr_t *t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uint32_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uintptr_t t4;
    uintptr_t t40;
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
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f72a;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f731;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f757;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f75e;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f76b;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f776;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f77b;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f77f;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f7b6;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f7d5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f7dd;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f7f0;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f7f7;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f811;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f818;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f825;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f830;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f835;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f839;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f870;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f88f;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f897;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f89c;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f8b4;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f8b9;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = (uintptr_t)machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_1c.f_0;
            in_esi = l_18.f_0;
            in_ebp = l_14.f_0;
            in_ebx = l_10.f_0;
            loc_c = l_c.f_0;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_10.f_0;
            *out_edi = l_1c.f_0;
            *out_esi = l_18.f_0;
            goto E_1028f8d1;
        default:
            break;
    }
    if (((int32_t)arg2->f_44) <= 0)
    {
        ecx = self;
        ebx = (uintptr_t)((struct o_1028f700_8 *)arg_0x4);
        esi = 0u;
        edi = 0u;
        loc_8 = 0u;
        loc_c = 0u;
    }
    else
    {
        ebx = (uintptr_t)((struct o_1028f700_8 *)arg_0x4);
    E_1028f72a:;
        arg_0x4 = (uintptr_t)(&arg2->p_48);
        loc_8 = 0u;
        loc_c = 0u;
        loc_4 = 0u;
    L_1028f731:;
    E_1028f731:;
        if ((*(uint8_t *)(((struct o_1028f700_v166 *)ebx)->f_28 + ((struct o_1028f700_v166 *)ebx)->f_40->a_0[(int32_t)(*((uint32_t *)arg_0x4))].f_0)) != 0u)
        {
            esi = (uintptr_t)((struct o_1028f700_v166 *)ebx)->f_24->a_0[(int32_t)((uint32_t)((struct o_1028f700_v166 *)ebx)->f_40->a_0[(int32_t)(*((uint32_t *)arg_0x4))].f_0)].f_0;
            edi = (uintptr_t)(&((struct o_1028f700_v166 *)ebx)->f_24->a_0[(int32_t)((uint32_t)((struct o_1028f700_v166 *)ebx)->f_40->a_0[(int32_t)(*((uint32_t *)arg_0x4))].f_0)]);
        E_1028f757:;
            if (((struct o_1028f700_v175 *)esi)->f_30 == 0u)
            {
                ebp = ((struct o_1028f700_v175 *)esi)->f_30;
            E_1028f76b:;
                eax = loc_c;
                ecx = (uint32_t)loc_c + 1u;
                loc_c = (uint32_t)loc_c + 1u;
            }
            else
            {
                ebp = ((struct o_1028f700_v175 *)esi)->f_30;
            E_1028f75e:;
                eax = loc_8;
                ecx = (uint32_t)loc_8 + 1u;
                loc_8 = (uint32_t)loc_8 + 1u;
            }
        E_1028f776:;
            if (((int32_t)eax) <= 3)
            {
            E_1028f77b:;
                if (((int32_t)eax) >= 0)
                {
                E_1028f77f:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = ebp == 0u;
                    SqgxContext_SetCurrentIndex(eax, ebp == 0u);
                    t1 = 0u;
                    t2 = (*out_ecx);
                    t3 = (*out_edx);
                    *out_ecx = t2;
                    *out_edx = t3;
                    (XI_AT(-44) SqgxContext_StoreVec14((struct o_101cdf30_0 *)((struct o_1022cf30_v396 *)esi)));
                    t4 = (*out_ecx);
                    t5 = (*out_edx);
                    t6 = ((struct o_10010120_0 *)edi)->f_4;
                    *out_eax = t6;
                    *out_edx = t5;
                    t7 = (SqgxContext_SetTransposedMatrix(t6, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                    t8 = (*out_edx);
                    t9 = ((struct o_1022cf30_v396 *)esi)->f_24;
                    *out_ecx = t9;
                    *out_edx = t8;
                    SqgxContext_SetFloat72C(t9);
                    t10 = 0u;
                    t11 = (*out_ecx);
                    t12 = (*out_edx);
                    SqsnScene_SetupLayerLights_shared_step(1u);
                }
            }
        }
    E_1028f7b6:;
        t13 = ((uint32_t *)arg_0x4) + (1);
        t14 = arg2->f_44;
        arg_0x4 = (uintptr_t)t13;
        if (((int32_t)(loc_4 + 1u)) < ((int32_t)t14))
        {
            loc_4 = loc_4 + 1u;
            goto L_1028f731;
        }
        ecx = t14;
    E_1028f7d5:;
        esi = loc_8;
        edi = loc_c;
    }
E_1028f7dd:;
    if (((int32_t)arg2->f_20) <= 0)
    {
        eax = arg2->f_20;
    }
    else
    {
    E_1028f7f0:;
        arg_0x4 = (uintptr_t)(&arg2->a_24[0]);
        loc_4 = 0u;
    L_1028f7f7:;
    E_1028f7f7:;
        if ((*(uint8_t *)(((struct o_1028f700_v224 *)ebx)->f_28 + *((uintptr_t *)arg_0x4))) != 0u)
        {
            esi = (uintptr_t)((struct o_1028f700_v224 *)ebx)->f_24->a_0[(int32_t)((uint32_t)(*((uintptr_t *)arg_0x4)))].f_0;
            edi = (uintptr_t)(&((struct o_1028f700_v224 *)ebx)->f_24->a_0[(int32_t)((uint32_t)(*((uintptr_t *)arg_0x4)))]);
        E_1028f811:;
            if (((struct o_1028f700_v175 *)esi)->f_30 == 0u)
            {
                ebp = ((struct o_1028f700_v175 *)esi)->f_30;
            E_1028f825:;
                eax = loc_c;
                ecx = (uint32_t)loc_c + 1u;
                loc_c = (uint32_t)loc_c + 1u;
            }
            else
            {
                ebp = ((struct o_1028f700_v175 *)esi)->f_30;
            E_1028f818:;
                eax = loc_8;
                ecx = (uint32_t)loc_8 + 1u;
                loc_8 = (uint32_t)loc_8 + 1u;
            }
        E_1028f830:;
            if (((int32_t)eax) <= 3)
            {
            E_1028f835:;
                if (((int32_t)eax) >= 0)
                {
                E_1028f839:;
                    *out_eax = eax;
                    *out_ecx = ecx;
                    *out_edx = ebp == 0u;
                    SqgxContext_SetCurrentIndex(eax, ebp == 0u);
                    t15 = 0u;
                    t16 = (*out_ecx);
                    t17 = (uint32_t)(*out_edx);
                    *out_ecx = t16;
                    *out_edx = t17;
                    (XI_AT(-44) SqgxContext_StoreVec14((struct o_101cdf30_0 *)((struct o_1022cf30_v396 *)esi)));
                    t18 = (*out_ecx);
                    t19 = (uint32_t)(*out_edx);
                    t20 = ((struct o_10010120_0 *)edi)->f_4;
                    *out_eax = t20;
                    *out_edx = t19;
                    t21 = (SqgxContext_SetTransposedMatrix(t20, &pnx_callee_eax, out_ecx, out_edx), (uint32_t)pnx_callee_eax);
                    t22 = (uint32_t)(*out_edx);
                    t23 = ((struct o_1022cf30_v396 *)esi)->f_24;
                    *out_ecx = t23;
                    *out_edx = t22;
                    SqgxContext_SetFloat72C(t23);
                    t24 = 0u;
                    t25 = (*out_ecx);
                    t26 = (uint32_t)(*out_edx);
                    SqsnScene_SetupLayerLights_shared_step(1u);
                }
            }
        }
    E_1028f870:;
        t27 = ((uintptr_t *)arg_0x4) + (1);
        t28 = arg2->f_20;
        arg_0x4 = (uintptr_t)t27;
        if (((int32_t)(loc_4 + 1u)) < ((int32_t)t28))
        {
            loc_4 = loc_4 + 1u;
            goto L_1028f7f7;
        }
        eax = loc_4 + 1u;
        ecx = t28;
    E_1028f88f:;
        esi = loc_8;
        edi = loc_c;
    }
E_1028f897:;
    if (((int32_t)esi) >= 4)
    {
        edx = (uintptr_t)arg2;
        goto L_1028f8b4;
    }
    edx = (uintptr_t)arg2;
L_1028f89c:;
E_1028f89c:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    SqgxContext_SetCurrentIndex(esi, 0u);
    t29 = 0u;
    t30 = (*out_ecx);
    t31 = (*out_edx);
    *out_ecx = t30;
    *out_edx = t31;
    t32 = SqsnScene_SetupLayerLights_shared_step(0u);
    t33 = (*out_ecx);
    t34 = (*out_edx);
    if (((int32_t)((uint32_t)esi + 1u)) < 4)
    {
        eax = t32;
        ecx = t33;
        edx = t34;
        esi = (uint32_t)esi + 1u;
        goto L_1028f89c;
    }
    eax = t32;
    ecx = t33;
    edx = t34;
L_1028f8b4:;
E_1028f8b4:;
    if (((int32_t)edi) >= 4)
    {
        goto L_1028f8d1;
    }
L_1028f8b9:;
E_1028f8b9:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    SqgxContext_SetCurrentIndex(edi, 1u);
    t35 = 0u;
    t36 = (*out_ecx);
    t37 = (*out_edx);
    *out_ecx = t36;
    *out_edx = t37;
    t38 = SqsnScene_SetupLayerLights_shared_step(0u);
    t39 = (*out_ecx);
    t40 = (*out_edx);
    if (((int32_t)((uint32_t)edi + 1u)) < 4)
    {
        eax = t38;
        ecx = t39;
        edx = t40;
        edi = (uint32_t)edi + 1u;
        goto L_1028f8b9;
    }
L_1028f8d1:;
E_1028f8d1:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return;
}

#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_SetupLayerLights(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a11) SqsnScene_SetupLayerLights(((a0) == 0x1028f72au ? 1u : (a0) == 0x1028f731u ? 2u : (a0) == 0x1028f757u ? 3u : (a0) == 0x1028f75eu ? 4u : (a0) == 0x1028f76bu ? 5u : (a0) == 0x1028f776u ? 6u : (a0) == 0x1028f77bu ? 7u : (a0) == 0x1028f77fu ? 8u : (a0) == 0x1028f7b6u ? 9u : (a0) == 0x1028f7d5u ? 10u : (a0) == 0x1028f7ddu ? 11u : (a0) == 0x1028f7f0u ? 12u : (a0) == 0x1028f7f7u ? 13u : (a0) == 0x1028f811u ? 14u : (a0) == 0x1028f818u ? 15u : (a0) == 0x1028f825u ? 16u : (a0) == 0x1028f830u ? 17u : (a0) == 0x1028f835u ? 18u : (a0) == 0x1028f839u ? 19u : (a0) == 0x1028f870u ? 20u : (a0) == 0x1028f88fu ? 21u : (a0) == 0x1028f897u ? 22u : (a0) == 0x1028f89cu ? 23u : (a0) == 0x1028f8b4u ? 24u : (a0) == 0x1028f8b9u ? 25u : (a0) == 0x1028f8d1u ? 26u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_1028f700_2 *)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (struct o_1028f700_8 *)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
