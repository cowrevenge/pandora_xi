/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1009dee0 */
#define XI_TYPED
#include "recv_0x038_schedulor_1009dee0.h"
#include "config_get_value_10193850.h"
#include "spell_id_is_valid_10086fc0.h"

/* not converted yet: CMoSchedularTask_Interpret_shared_step */
#ifdef XI_JUDGE32
#include "CMoSchedularTask_Interpret_shared_step_100adee0.h"
#ifdef XI_STACK
#define CMoSchedularTask_Interpret_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (CMoSchedularTask_Interpret_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#else
#define CMoSchedularTask_Interpret_shared_step(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, a11) (CMoSchedularTask_Interpret_shared_step)((uint32_t)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11))
#endif
#else
extern void CMoSchedularTask_Interpret_shared_step(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CMoSchedularTask_Interpret_shared_step(sp, ...) (CMoSchedularTask_Interpret_shared_step)(__VA_ARGS__)
#endif
uintptr_t recv_0x038_schedulor(uint32_t pnx_entry, struct o_1009dee0_1 *arg3, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_ebx, uint32_t machine_edi, uint32_t machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uintptr_t *)(uintptr_t)(xi_my + (-12)))
#else
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_100013c0_t3 l_10;
    uintptr_t l_c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    struct o_1008b060_v22 *t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009defe;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009df06;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009df19;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009df21;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009df2c;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009df36;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009df41;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009df4b;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009df66;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009df70;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009df75;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009df7f;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009df8f;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009df99;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dfa9;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dfb3;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dfc6;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dfd0;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dfda;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dfdf;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dfe9;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dff3;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009dffd;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009e007;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009e015;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009e01f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009e02d;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009e037;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009e04d;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009e066;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = machine_edi;
            in_edi = l_18.f_0;
            in_esi = l_14.f_0;
            in_ebp = l_10.f_0;
            in_ebx = l_c;
            *out_ebp = l_10.f_0;
            *out_ebx = l_c;
            *out_edi = l_18.f_0;
            *out_esi = l_14.f_0;
            goto E_1009e06e;
        default:
            break;
    }
    t1 = arg3->f_10;
    *out_ecx = t1;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t2 = (spell_id_is_valid(t1, &pnx_callee_eax), pnx_callee_eax);
    }
    t3 = (*out_ecx);
    t4 = (uint32_t)(*out_edx);
    if (((uint8_t)t2) != 0u)
    {
        eax = t2;
        ecx = t3;
        goto L_1009df06;
    }
    eax = t2;
    edx = t4;
E_1009defe:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1009df06:;
E_1009df06:;
    t5 = arg3->f_12;
    *out_ecx = ecx;
    *out_edx = t5;
    {
        pnx_callee_eax = eax;
        t6 = (spell_id_is_valid(t5, &pnx_callee_eax), pnx_callee_eax);
    }
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if (((uint8_t)t6) != 0u)
    {
        eax = t6;
        ecx = t7;
        edx = t8;
        goto L_1009df21;
    }
    eax = t6;
    edx = t8;
E_1009df19:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1009df21:;
E_1009df21:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)ecx)] != 0)
    {
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)ecx)];
        goto L_1009df36;
    }
E_1009df2c:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009df36:;
E_1009df36:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)edx)] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)edx)];
        goto L_1009df4b;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)edx)];
E_1009df41:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009df4b:;
E_1009df4b:;
    t9 = ((struct o_1009d9d0_v315 *)ecx)->f_74;
    t10 = ((struct o_1009d9d0_v315 *)eax)->f_74;
    if (((struct o_1009d9d0_v315 *)ecx)->f_78 == arg3->f_4)
    {
        edx = ((struct o_1009d9d0_v315 *)ecx)->f_78;
        esi = ((struct o_1009d9d0_v315 *)eax)->f_78;
        goto L_1009df70;
    }
    edx = ((struct o_1009d9d0_v315 *)ecx)->f_78;
E_1009df66:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009df70:;
E_1009df70:;
    if (((uint32_t)esi) == arg3->f_8)
    {
        goto L_1009df7f;
    }
E_1009df75:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009df7f:;
E_1009df7f:;
    t11 = ((struct o_10087480_v148 *)ecx)->f_120;
    if ((t11 >> 9u) & 1u)
    {
        edi = t11;
        goto L_1009df99;
    }
    edx = t11 >> 9u;
E_1009df8f:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009df99:;
E_1009df99:;
    t12 = ((struct o_10087480_v148 *)eax)->f_120;
    if ((t12 >> 9u) & 1u)
    {
        esi = t12;
        goto L_1009dfb3;
    }
    edx = t12 >> 9u;
E_1009dfa9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009dfb3:;
E_1009dfb3:;
    if (((((uint32_t)g_104808fc.f_0_4 | (uint32_t)g_1047fb40.f_0_4) >> 8u) & 8u) == 0u)
    {
        edx = (uint32_t)g_104808fc.f_0_4 | (uint32_t)g_1047fb40.f_0_4;
        goto L_1009dfda;
    }
    edx = (uint32_t)g_104808fc.f_0_4 | (uint32_t)g_1047fb40.f_0_4;
    ebx = g_1047fb40.f_0_4;
E_1009dfc6:;
    if (g_10487e48 == 0u)
    {
        goto L_1009dfda;
    }
E_1009dfd0:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009dfda:;
E_1009dfda:;
    if (((uint32_t)edx & 0x20u) == 0u)
    {
        goto L_1009e007;
    }
E_1009dfdf:;
    if (!((((uint32_t)edi) >> 7u) & 1u))
    {
        goto L_1009dff3;
    }
    edx = ((uint32_t)edi) >> 7u;
E_1009dfe9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009dff3:;
E_1009dff3:;
    if (!((((uint32_t)esi) >> 7u) & 1u))
    {
        goto L_1009e007;
    }
    edx = ((uint32_t)esi) >> 7u;
E_1009dffd:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009e007:;
E_1009e007:;
    if (!((((struct o_10062900_v21 *)ecx)->f_124 >> 0x1du) & 1u))
    {
        goto L_1009e01f;
    }
    edx = ((struct o_10062900_v21 *)ecx)->f_124 >> 0x1du;
E_1009e015:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009e01f:;
E_1009e01f:;
    if (!((((struct o_10062900_v21 *)eax)->f_124 >> 0x1du) & 1u))
    {
        edx = ((struct o_10062900_v21 *)eax)->f_124 >> 0x1du;
        goto L_1009e037;
    }
    edx = ((struct o_10062900_v21 *)eax)->f_124 >> 0x1du;
E_1009e02d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
L_1009e037:;
E_1009e037:;
    if (arg3->f_c != 0x31766f68u)
    {
        esi = ((struct o_1005e540_0 *)ecx)->f_a0;
        edi = ((struct o_1005e540_0 *)eax)->f_a0;
        goto L_1009e06e;
    }
    esi = ((struct o_1005e540_0 *)ecx)->f_a0;
    edi = ((struct o_1005e540_0 *)eax)->f_a0;
    eax = arg3->f_c;
E_1009e04d:;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = eax;
        t13 = (config_get_value(0x92u, &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
    }
    t14 = (*out_ecx);
    t15 = (*out_edx);
    *out_edx = t15;
    {
        l_1c.f_0 = 0x92u;
        l_18.f_0 = in_edi;
        pnx_callee_eax = t13;
        t16 = (CMoSchedularTask_Interpret_shared_step(-44, esi, (uintptr_t)((struct o_1009dee0_v343 *)edi), t13, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t17 = (*out_edx);
    if (((uint8_t)t16) != 0u)
    {
        edx = t17;
        goto L_1009e06e;
    }
    eax = t16;
    edx = t17;
E_1009e066:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return eax;
L_1009e06e:;
E_1009e06e:;
    t18 = arg3->f_c;
    *out_eax = (uintptr_t)(*((struct o_1008b060_v22 **)esi));
    *out_edx = edx;
    t19 = *((struct o_1008b060_v22 **)esi);
    t20 = XI_CALL_AT(-24, (uintptr_t)t19->f_298, 0x12u, (uintptr_t)0u, (uintptr_t)((struct o_1008b060_v22 **)esi), (uintptr_t)0u, 3u, (uintptr_t)t18, (uintptr_t)edi, (uintptr_t)0u);
    t21 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t21;
    return ((uint32_t)t20 & 0xffffff00u) | 1u;
}

#undef CMoSchedularTask_Interpret_shared_step
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define recv_0x038_schedulor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18) ((uint32_t)(uintptr_t)(XI_SP(a11) recv_0x038_schedulor(((a0) == 0x1009defeu ? 1u : (a0) == 0x1009df06u ? 2u : (a0) == 0x1009df19u ? 3u : (a0) == 0x1009df21u ? 4u : (a0) == 0x1009df2cu ? 5u : (a0) == 0x1009df36u ? 6u : (a0) == 0x1009df41u ? 7u : (a0) == 0x1009df4bu ? 8u : (a0) == 0x1009df66u ? 9u : (a0) == 0x1009df70u ? 10u : (a0) == 0x1009df75u ? 11u : (a0) == 0x1009df7fu ? 12u : (a0) == 0x1009df8fu ? 13u : (a0) == 0x1009df99u ? 14u : (a0) == 0x1009dfa9u ? 15u : (a0) == 0x1009dfb3u ? 16u : (a0) == 0x1009dfc6u ? 17u : (a0) == 0x1009dfd0u ? 18u : (a0) == 0x1009dfdau ? 19u : (a0) == 0x1009dfdfu ? 20u : (a0) == 0x1009dfe9u ? 21u : (a0) == 0x1009dff3u ? 22u : (a0) == 0x1009dffdu ? 23u : (a0) == 0x1009e007u ? 24u : (a0) == 0x1009e015u ? 25u : (a0) == 0x1009e01fu ? 26u : (a0) == 0x1009e02du ? 27u : (a0) == 0x1009e037u ? 28u : (a0) == 0x1009e04du ? 29u : (a0) == 0x1009e066u ? 30u : (a0) == 0x1009e06eu ? 31u : 0u), (struct o_1009dee0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (a7), (a8), (a9), (a10), (uintptr_t *)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18))))
