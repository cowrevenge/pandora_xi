/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027a4d0 */
#define XI_TYPED
#include "sqmdModelVerify_1027a4d0.h"
#include "SqmdModel_GetItemKind1_10279870.h"
#include "SqmdModel_GetItemKind3_102798b0.h"
#include "SqmdModel_GetItemNameKind3_10279b60.h"
#include "sqmdModel_GetShaderName_10279b40.h"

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
uint32_t sqmdModelVerify(uint32_t pnx_entry, struct o_1027a4d0_1 *arg1, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct o_1027a4d0_11 *machine_esi, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(uint32_t *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(uint32_t *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_28;
    struct o_10005a40_v6146 l_24;
    struct o_100013c0_t3 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    uint32_t l_10;
    uint32_t l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t loc_10;
    uintptr_t loc_24;
    uintptr_t loc_4;
    uint32_t loc_8;
    uint32_t loc_c;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    struct o_1027a4d0_10 *t17;
    uintptr_t t18;
    uintptr_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    uintptr_t t23;
    uintptr_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uintptr_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t4;
    struct o_1027a4d0_v301 *t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            goto E_1027a4dc;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            goto E_1027a4f0;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            goto E_1027a4f7;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            goto E_1027a4fe;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            goto E_1027a508;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = machine_edi;
            in_ebp = l_14.f_0;
            *out_ebp = l_14.f_0;
            goto E_1027a51c;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            in_edx = (*out_edx);
            in_ebx = machine_ebx;
            in_esi = (uintptr_t)machine_esi;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            *out_ebp = l_14.f_0;
            *out_edi = l_18.f_0;
            goto E_1027a530;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a532;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a541;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a552;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a569;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a57d;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a595;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a5ae;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a5cb;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a61a;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a61d;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a622;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a627;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a632;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a634;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a63b;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a642;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a647;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a663;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a667;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a683;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a68b;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a68f;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a6ab;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a6b3;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a6b7;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a6cf;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a6d3;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a6d7;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_esi = l_20.f_0;
            in_ebx = l_1c.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_ebx = l_1c.f_0;
            *out_edi = l_18.f_0;
            *out_esi = l_20.f_0;
            goto E_1027a6e7;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_24 = l_24.f_0;
            in_edi = l_18.f_0;
            in_ebp = l_14.f_0;
            loc_10 = l_10;
            loc_c = l_c;
            loc_8 = l_8.f_0;
            loc_4 = l_4.f_0;
            *out_ebp = l_14.f_0;
            *out_edi = l_18.f_0;
            goto E_1027a6e9;
        default:
            break;
    }
    if (arg1 != 0)
    {
        goto L_1027a4f0;
    }
E_1027a4dc:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    {
        l_14.f_0 = in_ebp;
        t1 = sq_debug_printf(-28, (uintptr_t)(&g_103b405c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b405c));
    }
    t2 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t2;
    return (uint32_t)t1 & 0xffffff00u;
L_1027a4f0:;
E_1027a4f0:;
    if (arg1->f_58 != 0)
    {
        eax = arg1->f_58;
        goto L_1027a4fe;
    }
    eax = arg1->f_58;
E_1027a4f7:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ((uint32_t)eax & 0xffffff00u) | ((uint8_t)((uint32_t)eax | 0xffu));
L_1027a4fe:;
E_1027a4fe:;
    if (arg1->f_98 != 0)
    {
        ecx = (uintptr_t)arg1->f_98;
        goto L_1027a51c;
    }
    ecx = (uintptr_t)arg1->f_98;
E_1027a508:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        l_14.f_0 = in_ebp;
        t3 = sq_debug_printf(-28, (uintptr_t)(&g_103b4024), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4024));
    }
    t4 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t4;
    return (uint32_t)t3 & 0xffffff00u;
L_1027a51c:;
E_1027a51c:;
    if (((int32_t)eax) <= 0)
    {
        edx = in_edx;
        loc_10 = l_10 & 0xffffffu;
    }
    else
    {
        loc_10 = l_10 & 0xffffffu;
    E_1027a530:;
        edx = in_edx;
        ebx = in_ebx;
        edi = 0u;
        loc_8 = 0u;
        loc_c = l_c;
    L_1027a532:;
    E_1027a532:;
        if (((arg1->f_54[(int32_t)((uint32_t)edi)] >> 8u) & 8u) != 0u)
        {
            ecx = arg1->f_54[(int32_t)((uint32_t)edi)];
        }
        else
        {
            eax = (uintptr_t)arg1->f_54;
            ecx = arg1->f_54[(int32_t)((uint32_t)edi)];
        E_1027a541:;
            *out_eax = eax;
            *out_ecx = (uint32_t)ecx;
            *out_edx = edx;
            {
                pnx_callee_eax = (*out_eax);
                t5 = ((XI_AT(-44) SqmdModel_GetItemKind3((struct o_10279850_0 *)arg1, edi, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1027a4d0_v301 *)pnx_callee_eax));
            }
            t6 = (*out_ecx);
            t7 = (*out_edx);
            if (t5 != 0)
            {
                eax = (uintptr_t)t5;
                ecx = t6;
                edx = t7;
                esi = (uintptr_t)t5;
                loc_24 = edi;
            E_1027a569:;
                *out_eax = eax;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    pnx_callee_eax = (*out_eax);
                    t10 = (SqmdModel_GetItemNameKind3((uintptr_t)arg1, loc_24, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                }
                t11 = (*out_ecx);
                t12 = (*out_edx);
                if (((struct o_1027a4d0_v323 *)esi)->f_34 != 0)
                {
                    eax = t10;
                    edx = t12;
                    esi = (uintptr_t)((struct o_1027a4d0_v323 *)esi)->f_34;
                    loc_4 = t10;
                E_1027a595:;
                    t15 = arg1->f_98[(int32_t)((uint32_t)edi)];
                    *out_eax = eax;
                    *out_ecx = (uintptr_t)arg1->f_98;
                    *out_edx = edx;
                    t16 = (uintptr_t)arg1->f_98;
                    {
                        pnx_callee_eax = (*out_eax);
                        t17 = ((XI_AT(-44) SqmdModel_GetItemKind1((struct o_10279850_0 *)arg1, t15, &pnx_callee_eax, out_ecx, out_edx)), ((struct o_1027a4d0_10 *)pnx_callee_eax));
                    }
                    t18 = (*out_ecx);
                    t19 = (*out_edx);
                    if (t17 != 0)
                    {
                        eax = (uintptr_t)t17;
                        ecx = t18;
                        edx = t19;
                        ebx = t15;
                        edi = (uintptr_t)t17;
                    E_1027a5cb:;
                        *out_eax = eax;
                        {
                            pnx_callee_eax = (*out_eax);
                            t22 = (sqmdModel_GetShaderName((uintptr_t)arg1, ebx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx), pnx_callee_eax);
                        }
                        if (*((uintptr_t *)edi) == 0xf0001u)
                        {
                            eax = (uint8_t)(-(((struct o_1027a4d0_v359 *)esi)->f_5c != 0u));
                            ecx = (uint8_t)(-(((struct o_1027a4d0_v359 *)esi)->f_60 != 0u));
                            ebx = (uint8_t)(-(((struct o_1027a4d0_v359 *)esi)->f_58 != 0u));
                            ebp = t22;
                            loc_c = ((uint32_t)((uint8_t)(-(((struct o_1027a4d0_v359 *)esi)->f_60 != 0u)))) << 0x10u;
                            goto L_1027a634;
                        }
                        eax = (uint8_t)(-(((struct o_1027a4d0_v359 *)esi)->f_5c != 0u));
                        ecx = (uint8_t)(-(((struct o_1027a4d0_v359 *)esi)->f_60 != 0u));
                        edx = (uint32_t)(*((uintptr_t *)edi)) - 0xf0001u;
                        ebx = (uint8_t)(-(((struct o_1027a4d0_v359 *)esi)->f_58 != 0u));
                        ebp = t22;
                        loc_c = ((uint32_t)((uint8_t)(-(((struct o_1027a4d0_v359 *)esi)->f_60 != 0u)))) << 0x10u;
                    E_1027a61a:;
                        if (edx == 1u)
                        {
                            goto L_1027a627;
                        }
                        edx = (uint32_t)edx - 1u;
                    E_1027a61d:;
                        if (edx == 3u)
                        {
                            edx = (uint32_t)edx - 3u;
                            goto L_1027a663;
                        }
                        edx = (uint32_t)edx - 3u;
                    E_1027a622:;
                    L_1027a6cf:;
                    E_1027a6cf:;
                    }
                    else
                    {
                        eax = (uintptr_t)t17;
                        ecx = t18;
                        ebx = t15;
                    E_1027a5ae:;
                        *out_ebx = ebx;
                        *out_ecx = ecx;
                        *out_edx = loc_4;
                        {
                            l_28.f_0 = ebx;
                            sq_debug_printf(-48, (uintptr_t)(&g_103b3fac), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3fac));
                        }
                        t20 = (*out_ecx);
                        t21 = (*out_edx);
                        ecx = t20;
                        edx = t21;
                        loc_10 = (loc_10 & 0xffffffu) | 0xff000000u;
                    }
                E_1027a6d3:;
                    edi = loc_8;
                }
                else
                {
                    eax = t10;
                    ecx = t11;
                    edx = t12;
                E_1027a57d:;
                    *out_ebx = ebx;
                    *out_ecx = ecx;
                    *out_edx = edx;
                    {
                        l_24.f_0 = eax;
                        sq_debug_printf(-44, (uintptr_t)(&g_103b3fdc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3fdc));
                    }
                    t13 = (*out_ecx);
                    t14 = (*out_edx);
                    ecx = t13;
                    edx = t14;
                    loc_10 = (loc_10 & 0xffffffu) | 0xff000000u;
                }
            }
            else
            {
                eax = (uintptr_t)t5;
                ecx = t6;
                edx = t7;
                loc_24 = edi;
            E_1027a552:;
                *out_ebx = ebx;
                *out_ecx = ecx;
                *out_edx = edx;
                {
                    l_24.f_0 = loc_24;
                    sq_debug_printf(-44, (uintptr_t)(&g_103b4008), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b4008));
                }
                t8 = (*out_ecx);
                t9 = (*out_edx);
                ecx = t8;
                edx = t9;
                loc_10 = (loc_10 & 0xffffffu) | 0xff000000u;
            }
        }
    E_1027a6d7:;
        if (((int32_t)((uint32_t)edi + 1u)) < ((int32_t)arg1->f_58))
        {
            loc_8 = (uint32_t)edi + 1u;
            edi = (uint32_t)edi + 1u;
            goto L_1027a532;
        }
    E_1027a6e7:;
    }
E_1027a6e9:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = edx;
    return (loc_10 >> 0x18u) == 0u;
L_1027a627:;
E_1027a627:;
    if (((struct o_1027a4d0_v432 *)edi)->f_50 == 0)
    {
        edx = ((struct o_1027a4d0_v432 *)edi)->f_50;
        goto L_1027a6cf;
    }
    edx = ((struct o_1027a4d0_v432 *)edi)->f_50;
E_1027a632:;
L_1027a663:;
E_1027a663:;
    if (((uint8_t)eax) == 0u)
    {
    E_1027a667:;
        *out_ebx = ebx;
        *out_eax = loc_4;
        *out_ecx = (uint32_t)ecx;
        *out_edx = edx;
        {
            l_28.f_0 = loc_4;
            t23 = sq_debug_printf(-48, (uintptr_t)(&g_103b3f70), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3f70));
        }
        t24 = (*out_ecx);
        t25 = (*out_edx);
        eax = t23;
        ecx = ((uint32_t)t24 & 0xffffff00u) | ((uint8_t)(loc_c >> 0x10u));
        edx = t25;
        loc_10 = (loc_10 & 0xffffffu) | 0xff000000u;
    }
L_1027a683:;
E_1027a683:;
    if (((uint8_t)(loc_c >> 8u)) == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(loc_c >> 8u));
    }
    else
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((uint8_t)(loc_c >> 8u));
    E_1027a68b:;
        if (((uint8_t)ebx) == 0u)
        {
        E_1027a68f:;
            *out_ebx = ebx;
            *out_eax = eax;
            *out_ecx = loc_4;
            *out_edx = edx;
            {
                l_28.f_0 = loc_4;
                t26 = sq_debug_printf(-48, (uintptr_t)(&g_103b3f30), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3f30));
            }
            t27 = (*out_ecx);
            t28 = (*out_edx);
            eax = t26;
            ecx = ((uint32_t)t27 & 0xffffff00u) | ((uint8_t)(loc_c >> 0x10u));
            edx = t28;
            loc_10 = (loc_10 & 0xffffffu) | 0xff000000u;
        }
    }
E_1027a6ab:;
    if ((loc_c >> 0x18u) != 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | (loc_c >> 0x18u);
    E_1027a6b3:;
        if (((uint8_t)ecx) == 0u)
        {
        E_1027a6b7:;
            *out_ebx = ebx;
            *out_ecx = (uint32_t)ecx;
            *out_edx = loc_4;
            {
                l_28.f_0 = loc_4;
                sq_debug_printf(-48, (uintptr_t)(&g_103b3eec), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b3eec));
            }
            t29 = (*out_ecx);
            t30 = (*out_edx);
            ecx = t29;
            edx = t30;
            loc_10 = (loc_10 & 0xffffffu) | 0xff000000u;
        }
    }
    goto L_1027a6cf;
L_1027a634:;
E_1027a634:;
    if (((struct o_1027a4d0_v488 *)edi)->f_4c != 0)
    {
        edx = ((struct o_1027a4d0_v488 *)edi)->f_4c;
        goto L_1027a642;
    }
E_1027a63b:;
    if (((struct o_1027a4d0_v490 *)edi)->f_54 == 0)
    {
        edx = ((struct o_1027a4d0_v490 *)edi)->f_54;
        goto L_1027a647;
    }
    edx = ((struct o_1027a4d0_v490 *)edi)->f_54;
L_1027a642:;
E_1027a642:;
    loc_c = (loc_c & 0xffffff00u) | 0xffu;
L_1027a647:;
E_1027a647:;
    if (((uint8_t)loc_c) == 0u)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)loc_c);
        loc_c = (((loc_c & 0xffffffu) | (((uint32_t)((struct o_1027a4d0_v498 *)edi)->f_a8) << 0x18u)) & 0xffff00ffu) | (((uint32_t)((struct o_1027a4d0_v498 *)edi)->f_98) << 8u);
        goto L_1027a683;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | ((uint8_t)loc_c);
    loc_c = (((loc_c & 0xffffffu) | (((uint32_t)((struct o_1027a4d0_v498 *)edi)->f_a8) << 0x18u)) & 0xffff00ffu) | (((uint32_t)((struct o_1027a4d0_v498 *)edi)->f_98) << 8u);
    goto L_1027a663;
    return 0u;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdModelVerify(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) (XI_SP(a12) sqmdModelVerify(((a0) == 0x1027a4dcu ? 1u : (a0) == 0x1027a4f0u ? 2u : (a0) == 0x1027a4f7u ? 3u : (a0) == 0x1027a4feu ? 4u : (a0) == 0x1027a508u ? 5u : (a0) == 0x1027a51cu ? 6u : (a0) == 0x1027a530u ? 7u : (a0) == 0x1027a532u ? 8u : (a0) == 0x1027a541u ? 9u : (a0) == 0x1027a552u ? 10u : (a0) == 0x1027a569u ? 11u : (a0) == 0x1027a57du ? 12u : (a0) == 0x1027a595u ? 13u : (a0) == 0x1027a5aeu ? 14u : (a0) == 0x1027a5cbu ? 15u : (a0) == 0x1027a61au ? 16u : (a0) == 0x1027a61du ? 17u : (a0) == 0x1027a622u ? 18u : (a0) == 0x1027a627u ? 19u : (a0) == 0x1027a632u ? 20u : (a0) == 0x1027a634u ? 21u : (a0) == 0x1027a63bu ? 22u : (a0) == 0x1027a642u ? 23u : (a0) == 0x1027a647u ? 24u : (a0) == 0x1027a663u ? 25u : (a0) == 0x1027a667u ? 26u : (a0) == 0x1027a683u ? 27u : (a0) == 0x1027a68bu ? 28u : (a0) == 0x1027a68fu ? 29u : (a0) == 0x1027a6abu ? 30u : (a0) == 0x1027a6b3u ? 31u : (a0) == 0x1027a6b7u ? 32u : (a0) == 0x1027a6cfu ? 33u : (a0) == 0x1027a6d3u ? 34u : (a0) == 0x1027a6d7u ? 35u : (a0) == 0x1027a6e7u ? 36u : (a0) == 0x1027a6e9u ? 37u : 0u), (struct o_1027a4d0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (struct o_1027a4d0_11 *)(uintptr_t)(a11), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19)))
