/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102aaa80 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "game_in_file_sqshTriStrip_102aaa80.h"
#include "SqVtx_ClearEntries_102a9f10.h"
#include "game_in_file_sqshTriStrip_shared_step_102aa260.h"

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
void game_in_file_sqshTriStrip(uint32_t pnx_entry, uintptr_t self, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_ebp, uintptr_t machine_ebx, struct o_102aaa80_9 *machine_edi, uintptr_t machine_esi, uintptr_t arg_0x4, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_5c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-92)))
#define l_54 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-84)))
#define l_50 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-80)))
#define l_4c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-76)))
#define l_48 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-72)))
#define l_44 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-68)))
#define l_40 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-64)))
#define l_3c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-60)))
#define l_38 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-56)))
#define l_34 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-52)))
#else
    struct o_10005a40_v6732 l_5c;
    struct o_10005a40_v6732 l_54;
    struct o_10005a40_v6732 l_50;
    struct o_100013c0_t3 l_4c;
    struct o_100013c0_t3 l_48;
    struct o_10005a40_v6146 l_44;
    struct o_10005a40_v6146 l_40;
    struct o_10005a40_v6146 l_3c;
    struct o_10005a40_v6146 l_38;
    struct o_10005a40_v6146 l_34;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    double d10;
    double d11;
    double d12;
    double d13;
    double d14;
    double d15;
    double d16;
    double d17;
    double d18;
    double d2;
    double d20;
    double d21;
    double d22;
    double d23;
    double d24;
    double d25;
    double d28;
    double d29;
    double d3;
    double d30;
    double d31;
    double d32;
    double d33;
    double d34;
    double d35;
    double d36;
    double d37;
    double d38;
    double d39;
    double d4;
    double d40;
    double d5;
    double d6;
    double d7;
    double d9;
    uintptr_t eax;
    uintptr_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t loc_34;
    uintptr_t loc_38;
    uintptr_t loc_3c;
    uintptr_t loc_40;
    uintptr_t loc_44;
    uintptr_t t1;
    uintptr_t t19;
    uintptr_t t26;
    uintptr_t t27;
    uint32_t t41;
    uint32_t t42;
    uint32_t t43;
    struct o_102aaa80_8 *t44;
    struct o_102aa670_15 *t45;
    uintptr_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uintptr_t t49;
    uintptr_t t50;
    uintptr_t t8;
    switch (pnx_entry)
    {
        case 1:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            goto E_102aaa96;
        case 2:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            goto E_102aaa9f;
        case 3:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aaacb;
        case 4:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aaacf;
        case 5:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aaad8;
        case 6:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aaae9;
        case 7:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aaaee;
        case 8:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aaaf2;
        case 9:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aabe8;
        case 10:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aabed;
        case 11:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aabf1;
        case 12:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aabf5;
        case 13:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aac1c;
        case 14:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aac21;
        case 15:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aac27;
        case 16:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aac2b;
        case 17:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aac3a;
        case 18:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aad23;
        case 19:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aad32;
        case 20:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aad36;
        case 21:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aad41;
        case 22:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aad48;
        case 23:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aad51;
        case 24:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aad54;
        case 25:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aad5c;
        case 26:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aad7d;
        case 27:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aad88;
        case 28:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aad91;
        case 29:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aad94;
        case 30:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aad9c;
        case 31:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aadb6;
        case 32:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            edi = (uintptr_t)machine_edi;
            in_edi = l_54.f_0;
            in_esi = l_50.f_0;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            loc_44 = l_44.f_0;
            loc_40 = l_40.f_0;
            loc_3c = l_3c.f_0;
            loc_38 = l_38.f_0;
            loc_34 = l_34.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            *out_edi = l_54.f_0;
            *out_esi = l_50.f_0;
            goto E_102aadc1;
        case 33:
            eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
            self = (*out_ecx);
            in_edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            in_esi = machine_esi;
            in_edi = (uintptr_t)machine_edi;
            in_ebp = l_4c.f_0;
            in_ebx = l_48.f_0;
            *out_ebp = l_4c.f_0;
            *out_ebx = l_48.f_0;
            goto E_102aadd4;
        default:
            break;
    }
    if (((struct o_102aaa80_8 *)arg_0x4)->f_34 == 0)
    {
        eax = (uintptr_t)((struct o_102aaa80_8 *)arg_0x4)->f_34;
        ebx = (uintptr_t)((struct o_102aaa80_8 *)arg_0x4);
        goto L_102aadd4;
    }
    eax = (uintptr_t)((struct o_102aaa80_8 *)arg_0x4)->f_34;
    ebx = (uintptr_t)((struct o_102aaa80_8 *)arg_0x4);
E_102aaa96:;
    if (((struct o_10219f70_v444 *)eax)->f_14 == 0)
    {
        goto L_102aadd4;
    }
E_102aaa9f:;
    {
        l_54.f_0 = in_edi;
        l_50.f_0 = in_esi;
        pnx_callee_eax = (uintptr_t)((struct o_102aa670_15 *)(*out_eax));
        ((XI_AT(-92) SqVtx_ClearEntries_102a9f10((*out_esi), (*out_edi), (struct o_102a9f10_2 *)((struct o_102aa670_15 *)eax), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi, &pnx_callee_edi)), pnx_callee_eax);
    }
    if (((struct o_102aaa80_v243 *)ebx)->f_48->f_0 == 0)
    {
        eax = (uintptr_t)((struct o_102aaa80_v243 *)ebx)->f_34->f_58;
        ecx = (uintptr_t)((struct o_102aaa80_v243 *)ebx)->f_34->f_54;
    }
    else
    {
        eax = (uintptr_t)((struct o_102aaa80_v243 *)ebx)->f_34->f_58;
        ecx = (uintptr_t)((struct o_102aaa80_v243 *)ebx)->f_34->f_54;
        edx = ((struct o_102aaa80_v243 *)ebx)->f_48->f_0;
        esi = (uintptr_t)(&((struct o_102aaa80_v243 *)ebx)->f_48->a_4[0]);
    E_102aaacb:;
        ebp = 0u;
        loc_40 = 0u;
        loc_3c = 0u;
        loc_34 = edx;
    L_102aaacf:;
    E_102aaacf:;
        if (((int32_t)((struct o_102aaa80_v251 *)esi)->f_0) > 0)
        {
            ebx = ((struct o_102aaa80_v251 *)esi)->f_0;
            esi = (uintptr_t)((((struct o_102aaa80_v251 *)esi) + (1)));
            goto L_102aaaf2;
        }
        ebx = ((struct o_102aaa80_v251 *)esi)->f_0;
        esi = (uintptr_t)((((struct o_102aaa80_v251 *)esi) + (1)));
    E_102aaad8:;
        if ((-(uint32_t)ebx) != 0u)
        {
            loc_44 = -(uint32_t)ebx;
        E_102aaae9:;
            edx = 0u;
        L_102aabf1:;
        E_102aabf1:;
            if (edx != 0)
            {
            E_102aac1c:;
                if (edx != 1u)
                {
                E_102aac27:;
                    loc_40 = ebp;
                }
                else
                {
                E_102aac21:;
                    loc_3c = ebp;
                }
            E_102aac2b:;
                loc_44 = (uint32_t)loc_44 - 1u;
                loc_38 = -(uint32_t)edx;
            }
            else
            {
            E_102aabf5:;
                t1 = ((struct o_102aaa80_v251 *)esi)[1].f_0;
                loc_40 = t1;
                loc_3c = ((struct o_102aaa80_v251 *)esi)->f_0;
                esi = (uintptr_t)((((struct o_102aaa80_v251 *)esi) + (2)));
                loc_44 = (uint32_t)loc_44 - 3u;
                loc_38 = 1u;
            }
        E_102aac3a:;
            d2 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)->f_0)].f_0) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)loc_3c)].f_0)));
            d3 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)->f_0)].f_4) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)loc_3c)].f_4)));
            d4 = xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)->f_0)].f_8) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)loc_3c)].f_8));
            d5 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d4 * xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)loc_40)].f_4) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)loc_3c)].f_4))) - xi_fr(pnx_fcw, d3 * xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)loc_40)].f_8) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)loc_3c)].f_8)))));
            d6 = xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)loc_40)].f_0) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)loc_3c)].f_0));
            d7 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)loc_40)].f_8) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)loc_3c)].f_8))) - xi_fr(pnx_fcw, d6 * d4)));
            t8 = ((struct o_102aaa80_v251 *)esi)->f_0;
            d9 = xi_fr(pnx_fcw, d5 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)loc_3c)) * XI_BY(12, 24)))));
            d10 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d6 * d3) - xi_fr(pnx_fcw, d2 * xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)loc_40)].f_4) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)loc_3c)].f_4))));
            *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)loc_3c)) * XI_BY(12, 24)) = (float)((float)d9);
            d11 = xi_fr(pnx_fcw, d7 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)loc_3c)) * XI_BY(12, 24)))));
            *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)loc_3c)) * XI_BY(12, 24)) = (float)((float)d11);
            d12 = xi_fr(pnx_fcw, d10 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)loc_3c)) * XI_BY(12, 24)))));
            *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)loc_3c)) * XI_BY(12, 24)) = (float)((float)d12);
            d13 = xi_fr(pnx_fcw, d5 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)loc_40)) * XI_BY(12, 24)))));
            *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)loc_40)) * XI_BY(12, 24)) = (float)((float)d13);
            d14 = xi_fr(pnx_fcw, d7 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)loc_40)) * XI_BY(12, 24)))));
            *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)loc_40)) * XI_BY(12, 24)) = (float)((float)d14);
            d15 = xi_fr(pnx_fcw, d10 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)loc_40)) * XI_BY(12, 24)))));
            *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)loc_40)) * XI_BY(12, 24)) = (float)((float)d15);
            d16 = xi_fr(pnx_fcw, d5 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)t8)) * XI_BY(12, 24)))));
            *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)t8)) * XI_BY(12, 24)) = (float)((float)d16);
            d17 = xi_fr(pnx_fcw, d7 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)t8)) * XI_BY(12, 24)))));
            *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)t8)) * XI_BY(12, 24)) = (float)((float)d17);
            d18 = xi_fr(pnx_fcw, d10 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)t8)) * XI_BY(12, 24)))));
            *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)t8)) * XI_BY(12, 24)) = (float)((float)d18);
            if (loc_44 != 0)
            {
                ebp = t8;
                esi = (uintptr_t)((((struct o_102aaa80_v251 *)esi) + (1)));
                goto L_102aabed;
            }
            ebp = t8;
            esi = (uintptr_t)((((struct o_102aaa80_v251 *)esi) + (1)));
        }
    L_102aad23:;
    E_102aad23:;
        if (loc_34 != 1u)
        {
            loc_34 = (uint32_t)loc_34 - 1u;
            goto L_102aaacf;
        }
    E_102aad32:;
        ebx = (uintptr_t)((struct o_102aaa80_8 *)arg_0x4);
    }
E_102aad36:;
    if (((struct o_102aaa80_v346 *)ebx)->f_34 != 0)
    {
        edi = (uintptr_t)((struct o_102aaa80_v346 *)ebx)->f_34;
    E_102aad41:;
        if (((struct o_102aaa80_v348 *)edi)->f_6c != 0)
        {
            ebp = (uintptr_t)((struct o_102aaa80_v348 *)edi)->f_6c;
        E_102aad48:;
            if (((int32_t)((struct o_102aaa80_v350 *)edi)->f_14) > 0)
            {
            E_102aad51:;
                edx = (uint32_t)eax + 8u;
                esi = 0u;
            L_102aad54:;
            E_102aad54:;
                if (((int32_t)((uintptr_t *)ebp)[(int32_t)((uint32_t)esi)]) >= 0)
                {
                    ecx = ((uintptr_t *)ebp)[(int32_t)((uint32_t)esi)];
                E_102aad5c:;
                    d38 = xi_fr(pnx_fcw, ((double)((float *)edx)[-2]) + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)ecx)) * XI_BY(12, 24)))));
                    *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)ecx)) * XI_BY(12, 24)) = (float)((float)d38);
                    d39 = xi_fr(pnx_fcw, ((double)((float *)edx)[-1]) + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)ecx)) * XI_BY(12, 24)))));
                    *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)ecx)) * XI_BY(12, 24)) = (float)((float)d39);
                    d40 = xi_fr(pnx_fcw, ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)ecx)) * XI_BY(12, 24)))) + ((double)(*((float *)edx))));
                    *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)ecx)) * XI_BY(12, 24)) = (float)((float)d40);
                }
            E_102aad7d:;
                if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((struct o_102aaa80_v350 *)edi)->f_14))
                {
                    edx = (uint32_t)edx + 0xcu;
                    esi = (uint32_t)esi + 1u;
                    goto L_102aad54;
                }
            }
        E_102aad88:;
            if (((int32_t)((struct o_102aaa80_v350 *)edi)->f_14) <= 0)
            {
                ecx = ((struct o_102aaa80_v350 *)edi)->f_14;
            }
            else
            {
            E_102aad91:;
                edx = (uint32_t)eax + 8u;
                esi = 0u;
            L_102aad94:;
            E_102aad94:;
                if (((int32_t)((uintptr_t *)ebp)[(int32_t)((uint32_t)esi)]) >= 0)
                {
                    ecx = ((uintptr_t *)ebp)[(int32_t)((uint32_t)esi)];
                E_102aad9c:;
                    t41 = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102aaa80_v382 *)eax) + ((int32_t)((uint32_t)ecx)) * XI_BY(12, 24)));
                    ((uint32_t *)edx)[-2] = t41;
                    t42 = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102aaa80_v382 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)ecx)) * XI_BY(12, 24)));
                    ((uint32_t *)edx)[-1] = t42;
                    t43 = (uint32_t)(*(uintptr_t *)((unsigned char *)((struct o_102aaa80_v382 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)ecx)) * XI_BY(12, 24)));
                    t44 = ((struct o_102aaa80_8 *)arg_0x4);
                    *((uint32_t *)edx) = t43;
                    ebx = (uintptr_t)t44;
                }
            E_102aadb6:;
                if (((int32_t)((uint32_t)esi + 1u)) < ((int32_t)((struct o_102aaa80_v350 *)edi)->f_14))
                {
                    edx = (uint32_t)edx + 0xcu;
                    esi = (uint32_t)esi + 1u;
                    goto L_102aad94;
                }
                ecx = ((struct o_102aaa80_v350 *)edi)->f_14;
            }
        }
    }
E_102aadc1:;
    t45 = ((struct o_102aaa80_v401 *)ebx)->f_34;
    arg_0x4 = (uintptr_t)t45;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = (uintptr_t)t45;
    {
        game_in_file_sqshTriStrip_shared_step((struct o_102a9f10_2 *)((struct o_102aa670_15 *)arg_0x4), pnx_st, pnx_top, pnx_fcw);
        *out_eax = 0u;
        return;
    }
L_102aaaee:;
E_102aaaee:;
    ebx = loc_44;
L_102aaaf2:;
E_102aaaf2:;
    t19 = ((struct o_102aaa80_v251 *)esi)[1].f_0;
    d20 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)[2].f_0)].f_0) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)->f_0)].f_0)));
    d21 = (double)((float)xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)[2].f_0)].f_4) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)->f_0)].f_4)));
    d22 = xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)[2].f_0)].f_8) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)->f_0)].f_8));
    d23 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d22 * xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)t19)].f_4) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)->f_0)].f_4))) - xi_fr(pnx_fcw, d21 * xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)t19)].f_8) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)->f_0)].f_8)))));
    d24 = xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)t19)].f_0) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)->f_0)].f_0));
    d25 = (double)((float)xi_fr(pnx_fcw, xi_fr(pnx_fcw, d20 * xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)t19)].f_8) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)->f_0)].f_8))) - xi_fr(pnx_fcw, d24 * d22)));
    t26 = ((struct o_102aaa80_v251 *)esi)->f_0;
    t27 = ((struct o_102aaa80_v251 *)esi)[2].f_0;
    d28 = xi_fr(pnx_fcw, d23 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)->f_0)) * XI_BY(12, 24)))));
    d29 = xi_fr(pnx_fcw, xi_fr(pnx_fcw, d24 * d21) - xi_fr(pnx_fcw, d20 * xi_fr(pnx_fcw, ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)t19)].f_4) - ((double)((struct o_10167f50_v484 *)ecx)->a_0[(int32_t)((uint32_t)((struct o_102aaa80_v251 *)esi)->f_0)].f_4))));
    *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)t26)) * XI_BY(12, 24)) = (float)((float)d28);
    d30 = xi_fr(pnx_fcw, d25 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)t26)) * XI_BY(12, 24)))));
    *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)t26)) * XI_BY(12, 24)) = (float)((float)d30);
    d31 = xi_fr(pnx_fcw, d29 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)t26)) * XI_BY(12, 24)))));
    *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)t26)) * XI_BY(12, 24)) = (float)((float)d31);
    d32 = xi_fr(pnx_fcw, d23 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)t19)) * XI_BY(12, 24)))));
    *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)t19)) * XI_BY(12, 24)) = (float)((float)d32);
    d33 = xi_fr(pnx_fcw, d25 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)t19)) * XI_BY(12, 24)))));
    *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)t19)) * XI_BY(12, 24)) = (float)((float)d33);
    d34 = xi_fr(pnx_fcw, d29 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)t19)) * XI_BY(12, 24)))));
    *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)t19)) * XI_BY(12, 24)) = (float)((float)d34);
    d35 = xi_fr(pnx_fcw, d23 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)t27)) * XI_BY(12, 24)))));
    *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + ((int32_t)((uint32_t)t27)) * XI_BY(12, 24)) = (float)((float)d35);
    d36 = xi_fr(pnx_fcw, d25 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)t27)) * XI_BY(12, 24)))));
    *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x4, 0x8) + ((int32_t)((uint32_t)t27)) * XI_BY(12, 24)) = (float)((float)d36);
    d37 = xi_fr(pnx_fcw, d29 + ((double)(*(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)t27)) * XI_BY(12, 24)))));
    *(float *)((unsigned char *)((struct o_102aaa80_v298 *)eax) + XI_BY(0x8, 0x10) + ((int32_t)((uint32_t)t27)) * XI_BY(12, 24)) = (float)((float)d37);
    if (ebx != 3u)
    {
        esi = (uintptr_t)((((struct o_102aaa80_v251 *)esi) + (3)));
        loc_44 = (uint32_t)ebx - 3u;
        goto L_102aaaee;
    }
    ebp = t27;
    esi = (uintptr_t)((((struct o_102aaa80_v251 *)esi) + (3)));
    loc_40 = t19;
    loc_3c = t26;
E_102aabe8:;
    goto L_102aad23;
L_102aabed:;
E_102aabed:;
    edx = loc_38;
    goto L_102aabf1;
L_102aadd4:;
E_102aadd4:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = self;
    *out_edx = in_edx;
    {
        l_54.f_0 = (uintptr_t)(&g_103be980);
        t46 = sq_debug_printf(-92, (uintptr_t)(&g_103b379c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b379c));
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    *out_ebx = ebx;
    *out_edx = t48;
    {
        l_5c.f_0 = (uintptr_t)(&g_103beae0);
        t49 = sq_debug_printf(-100, (uintptr_t)(&g_103beaa4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103beaa4));
    }
    t50 = (*out_edx);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    *out_edx = t50;
    {
        *out_eax = t49;
        return;
    }
}

#undef sq_debug_printf
#undef l_34
#undef l_38
#undef l_3c
#undef l_40
#undef l_44
#undef l_48
#undef l_4c
#undef l_50
#undef l_54
#undef l_5c

/* the judge's shim includes this file and calls it with 32-bit words */
#define game_in_file_sqshTriStrip(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22) (XI_SP(a11) game_in_file_sqshTriStrip(((a0) == 0x102aaa96u ? 1u : (a0) == 0x102aaa9fu ? 2u : (a0) == 0x102aaacbu ? 3u : (a0) == 0x102aaacfu ? 4u : (a0) == 0x102aaad8u ? 5u : (a0) == 0x102aaae9u ? 6u : (a0) == 0x102aaaeeu ? 7u : (a0) == 0x102aaaf2u ? 8u : (a0) == 0x102aabe8u ? 9u : (a0) == 0x102aabedu ? 10u : (a0) == 0x102aabf1u ? 11u : (a0) == 0x102aabf5u ? 12u : (a0) == 0x102aac1cu ? 13u : (a0) == 0x102aac21u ? 14u : (a0) == 0x102aac27u ? 15u : (a0) == 0x102aac2bu ? 16u : (a0) == 0x102aac3au ? 17u : (a0) == 0x102aad23u ? 18u : (a0) == 0x102aad32u ? 19u : (a0) == 0x102aad36u ? 20u : (a0) == 0x102aad41u ? 21u : (a0) == 0x102aad48u ? 22u : (a0) == 0x102aad51u ? 23u : (a0) == 0x102aad54u ? 24u : (a0) == 0x102aad5cu ? 25u : (a0) == 0x102aad7du ? 26u : (a0) == 0x102aad88u ? 27u : (a0) == 0x102aad91u ? 28u : (a0) == 0x102aad94u ? 29u : (a0) == 0x102aad9cu ? 30u : (a0) == 0x102aadb6u ? 31u : (a0) == 0x102aadc1u ? 32u : (a0) == 0x102aadd4u ? 33u : 0u), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (struct o_102aaa80_9 *)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (a13), (a14), (a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19), (uintptr_t *)(uintptr_t)(a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22)))
