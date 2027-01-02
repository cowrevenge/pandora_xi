/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_100bd1a0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiEvent_ctor_100bd1a0.h"
#include "Allocator_Generic_10311bfb.h"
#include "XiAtelBuff_SetEventHideFlag_1008e4b0.h"
#include "XiAtelBuff_fn_10095790_10095790.h"
#include "XiEvent_XiEvent_return_this_100bd180.h"

/* not converted yet: XiAtelBuff_IdleDefMotionReset */
#ifdef XI_JUDGE32
#include "XiAtelBuff_IdleDefMotionReset_1008d980.h"
#ifdef XI_STACK
#define XiAtelBuff_IdleDefMotionReset(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(XiAtelBuff_IdleDefMotionReset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#else
#define XiAtelBuff_IdleDefMotionReset(sp, a0, a1, a2, a3, a4, a6, a7, a8, a9) ((uintptr_t)(uint32_t)(XiAtelBuff_IdleDefMotionReset)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a6), (uint32_t *)(uintptr_t)(a7), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t XiAtelBuff_IdleDefMotionReset(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define XiAtelBuff_IdleDefMotionReset(sp, ...) (XiAtelBuff_IdleDefMotionReset)(__VA_ARGS__)
#endif
uintptr_t XiEvent_ctor(uint32_t pnx_entry, struct o_100bd1a0_1 *self, uintptr_t arg1, struct o_100bd1a0_3 *arg3, uint32_t in_ebp, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, uintptr_t machine_edi, struct o_100bd1a0_1 *machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_100013c0_t3 l_8;
    struct o_100013c0_t3 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    struct o_1008edc0_v23 *t1;
    uint32_t t10;
    uintptr_t t11;
    uint32_t t12;
    struct o_100bd1a0_v311 *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t18;
    struct o_10004f10_18 *t19;
    uintptr_t t2;
    uint16_t *t20;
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
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    struct o_1008edc0_v23 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    struct o_100bd1a0_v283 *t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd1b9;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd1c2;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd1c4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd222;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd236;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd272;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd2b1;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd301;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd372;
        case 10:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd388;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd38f;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd3a3;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd3b3;
        case 14:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd3bd;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd3c0;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd3cb;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd3d3;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd3d8;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd3e7;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd40a;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd40e;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd412;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd416;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd41a;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd423;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd431;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd43a;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd448;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd458;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd468;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd471;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd47f;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd488;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd48e;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd499;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd4b0;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd529;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd538;
        case 39:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd557;
        case 40:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd563;
        case 41:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd574;
        case 42:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd578;
        case 43:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd57c;
        case 44:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd580;
        case 45:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd590;
        case 46:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd599;
        case 47:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd5a8;
        case 48:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd5b3;
        case 49:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd5c2;
        case 50:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd5cd;
        case 51:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            self = machine_esi;
            edi = machine_edi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_100bd5dc;
        default:
            break;
    }
    {
        l_10.f_0 = in_edi;
        l_c.f_0 = in_esi;
        pnx_callee_eax = (*out_eax);
        *out_edx = in_edx;
        t1 = ((struct o_1008edc0_v23 *)(XI_AT(-24) Allocator_Generic(XI_ROOM(0x188u), &pnx_callee_eax, out_ecx, out_edx)));
    }
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 == 0)
    {
        ecx = t2;
        edx = t3;
    E_100bd1c2:;
        eax = 0u;
    }
    else
    {
        eax = (uintptr_t)t1;
        edx = t3;
    E_100bd1b9:;
        *out_eax = (uintptr_t)((struct o_1008edc0_v23 *)eax);
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t4 = (XiEvent_XiEvent_return_this((uintptr_t)((struct o_1008edc0_v23 *)eax), &pnx_callee_eax), ((struct o_1008edc0_v23 *)pnx_callee_eax));
        }
        t5 = (*out_ecx);
        t6 = (*out_edx);
        eax = (uintptr_t)t4;
        ecx = t5;
        edx = t6;
    }
E_100bd1c4:;
    t7 = arg_0x8;
    self->f_25c = (uintptr_t)((struct o_1008edc0_v23 *)eax);
    self->f_260 = (struct o_100bd1a0_v311 *)((struct o_1008edc0_v23 *)eax);
    self->f_4 = arg1;
    self->f_8 = arg1;
    self->f_0 = (uint16_t)((uint16_t)t7);
    self->f_264 = 0u;
    t8 = arg3->f_4;
    self->f_c = (uint16_t)((uint16_t)t8);
    self->f_10 = (uintptr_t)(&arg3->p_8);
    t9 = (struct o_100bd1a0_v283 *)(((unsigned char *)arg3 + 8 + ((int32_t)((uint32_t)((int16_t)t8))) * 2));
    self->f_14 = (struct o_10004f10_18 *)t9;
    t10 = t9->a_0[(int32_t)((uint32_t)((int16_t)t8))];
    self->f_18 = (uint16_t)((uint16_t)t10);
    t11 = (uintptr_t)(&t9->a_4[(int32_t)((uint32_t)((int16_t)t8))]);
    self->f_1c = t11;
    t12 = ((t10 * 4u) + (uint32_t)t11) + 4u;
    self->f_20 = t12;
    eax = 0u;
    edi = t7;
L_100bd222:;
E_100bd222:;
    *(uint32_t *)&(*(uint8_t *)((unsigned char *)(self->f_260) + ((int32_t)((uint32_t)eax)) * XI_BY(1, 5))) = 0u;
    if (((int32_t)((uint32_t)eax + 4u)) < 320)
    {
        eax = (uint32_t)eax + 4u;
        goto L_100bd222;
    }
E_100bd236:;
    self->f_256 = (uint16_t)0u;
    self->f_258 = (uint16_t)0u;
    self->f_244 = (uint16_t)0u;
    self->f_246 = 0u;
    self->f_24a = 0u;
    self->f_24e = 0u;
    self->f_252 = 0u;
    eax = (uintptr_t)(&self->a_24[0]);
    ecx = 0x10u;
L_100bd272:;
E_100bd272:;
    ((struct o_100bd1a0_v297 *)eax)->f_2_2 = (uint16_t)0u;
    ((struct o_100bd1a0_v297 *)eax)->f_0_2 = (uint16_t)0xffu;
    ((struct o_100bd1a0_v297 *)eax)->f_18_4 = 0xbf800000u;
    ((struct o_100bd1a0_v297 *)eax)->f_1c_4 = 0u;
    ((struct o_100bd1a0_v297 *)eax)->f_16_1 = (uint8_t)0u;
    ((struct o_100bd1a0_v297 *)eax)->f_17_1 = (uint8_t)0u;
    ((struct o_100bd1a0_v297 *)eax)->f_4_4 = g_1035d008;
    ((struct o_100bd1a0_v297 *)eax)->f_8_4 = g_1035d00c;
    ((struct o_100bd1a0_v297 *)eax)->f_c_4 = g_1035d010;
    ((struct o_100bd1a0_v297 *)eax)->f_10 = g_1035d014;
    if (ecx != 1u)
    {
        eax = (uintptr_t)((((struct o_100bd1a0_v297 *)eax) + (1)));
        ecx = (uint32_t)ecx - 1u;
        goto L_100bd272;
    }
E_100bd2b1:;
    self->f_260->f_168 = 0x40a00000u;
    self->f_260->f_16c = 0x40a00000u;
    t13 = self->f_260;
    self->f_2 = (uint16_t)((uint16_t)edi);
    self->f_25b = (uint8_t)0u;
    t13->f_160_1 = (uint8_t)0u;
    self->f_260->f_161_1 = (uint8_t)0u;
    if (g_10480af0.a_0[(uint16_t)edi] == 0)
    {
        edi = (uint16_t)edi;
    }
    else
    {
        ecx = g_10480af0.a_0[(uint16_t)edi];
        edi = (uint16_t)edi;
    E_100bd301:;
        t14 = ((struct o_10003890_v365 *)ecx)->f_120;
        t15 = (((uint32_t)t14 >> 0xfu) & 0xffffff00u) | ((((uint32_t)t14 >> 0xfu) | ((uint32_t)t14 >> 0xeu)) & 1u);
        XiAtelBuff_SetEventHideFlag(((struct o_10003890_v365 *)ecx), t15);
        t16 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_120_4 & 0xffdfffffu;
        ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_120_4 = t16;
        t17 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_120_4 & 0xfff7ffffu;
        ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_120_4 = t17;
        t18 = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
        ((struct o_10077950_v12 *)t18)->f_1ec = 0u;
        ((struct o_10077950_v12 *)t18)->f_1f4 = 0u;
        ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_12c = (uint32_t)((uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_12c & 0xfffeffffu);
    }
E_100bd372:;
    self->f_260->f_180 = 0u;
    if (((int16_t)self->f_c) <= 0)
    {
        eax = (uint32_t)((int16_t)self->f_c);
        goto L_100bd3b3;
    }
    eax = (uint32_t)((int16_t)self->f_c);
E_100bd388:;
    t19 = self->f_14;
    arg_0x8 = (uintptr_t)t19;
    ecx = 0u;
L_100bd38f:;
E_100bd38f:;
    if ((*((uint16_t *)arg_0x8)) == g_104886dc)
    {
        edx = *((uint16_t *)arg_0x8);
        goto L_100bd3d8;
    }
E_100bd3a3:;
    t20 = ((uint16_t *)arg_0x8) + (1);
    arg_0x8 = (uintptr_t)t20;
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)eax))
    {
        ecx = (uint32_t)ecx + 1u;
        goto L_100bd38f;
    }
L_100bd3b3:;
E_100bd3b3:;
    if (((int32_t)eax) <= 0)
    {
        goto L_100bd5a8;
    }
E_100bd3bd:;
    ecx = 0u;
    edx = (uintptr_t)self->f_14;
L_100bd3c0:;
E_100bd3c0:;
    if ((*((uint16_t *)edx)) == 0xfffeu)
    {
        goto L_100bd529;
    }
E_100bd3cb:;
    if (((int32_t)((uint32_t)ecx + 1u)) < ((int32_t)eax))
    {
        ecx = (uint32_t)ecx + 1u;
        edx = (uint32_t)edx + 2u;
        goto L_100bd3c0;
    }
E_100bd3d3:;
L_100bd5a8:;
E_100bd5a8:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)edi)] != 0)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
    E_100bd5b3:;
        t32 = ((uint32_t)((struct o_10003890_v365 *)eax)->f_120 & 0xffffff00u) | ((uint32_t)((struct o_10003890_v365 *)eax)->f_120 & 0x7fu);
        ((struct o_10003890_v365 *)eax)->f_120 = t32;
    }
E_100bd5c2:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)edi)] != 0)
    {
        edi = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
    E_100bd5cd:;
        t33 = ((uint32_t)((struct o_10003890_v365 *)edi)->f_120 & 0xffff00ffu) | ((((uint32_t)((struct o_10003890_v365 *)edi)->f_120 >> 8u) & 0xfeu) << 8u);
        ((struct o_10003890_v365 *)edi)->f_120 = t33;
    }
L_100bd5dc:;
E_100bd5dc:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_100bd3d8:;
E_100bd3d8:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)edi)] == 0)
    {
        goto L_100bd5dc;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
E_100bd3e7:;
    t21 = (uint32_t)((struct o_10003890_v365 *)eax)->f_120 | 0x80u;
    ((struct o_10003890_v365 *)eax)->f_120 = t21;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_ee == 0u)
    {
        eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_ee;
        ecx = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
        goto L_100bd431;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_ee;
    ecx = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
E_100bd40a:;
    if (((uint8_t)eax) == 6u)
    {
        goto L_100bd431;
    }
E_100bd40e:;
    if (((uint8_t)eax) == 7u)
    {
        goto L_100bd431;
    }
E_100bd412:;
    if (((uint8_t)eax) == 1u)
    {
        goto L_100bd431;
    }
E_100bd416:;
    if (((uint8_t)eax) == 2u)
    {
        goto L_100bd431;
    }
E_100bd41a:;
    if ((((struct o_100b39a0_v96 *)ecx)->f_120_1 & 4u) == 0u)
    {
    E_100bd423:;
        t22 = ((struct o_100bd1a0_v379 *)ecx)->f_170;
        ((struct o_100bd1a0_v379 *)ecx)->f_174 = t22;
    }
L_100bd48e:;
E_100bd48e:;
    if (edi == (uint32_t)((int16_t)g_10485f7a.f_0_2))
    {
    E_100bd499:;
        ((struct o_100983a0_v17 *)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_a0)->f_7d8 = 0x20202020u;
    }
E_100bd4b0:;
    t25 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_124 & 0xdfffffffu;
    ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_124 = t25;
    t26 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_124 & 0xbfffffffu;
    ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_124 = t26;
    t27 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_124 & 0x7fffffffu;
    ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_124 = t27;
    t28 = (uint32_t)((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_124 & 0xfffdffffu;
    t29 = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
    ((struct o_10077950_v12 *)t29)->f_124 = t28;
    {
        pnx_callee_eax = (*out_eax);
        ((uint32_t)XiAtelBuff_IdleDefMotionReset(-20, 0x0u, g_10480af0.a_0[(int32_t)((uint32_t)edi)], t27, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_100bd431:;
E_100bd431:;
    if (((struct o_100bcdd0_v60 *)ecx)->f_170 == 0x2fu)
    {
        goto L_100bd458;
    }
E_100bd43a:;
    *out_eax = eax;
    t23 = XiAtelBuff_fn_10095790((struct o_10084350_v0 *)ecx, 0xffu);
    if (((uint8_t)t23) != 0u)
    {
        goto L_100bd458;
    }
E_100bd448:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_170 != 0x30u)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
        goto L_100bd47f;
    }
L_100bd458:;
E_100bd458:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_ee != 1u)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
        goto L_100bd47f;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
E_100bd468:;
    if ((((struct o_100b39a0_v96 *)eax)->f_120_1 & 4u) == 0u)
    {
    E_100bd471:;
        t24 = ((struct o_100bd1a0_v379 *)eax)->f_170;
        ((struct o_100bd1a0_v379 *)eax)->f_174 = t24;
    }
    goto L_100bd48e;
L_100bd47f:;
E_100bd47f:;
    if ((((struct o_100b39a0_v96 *)eax)->f_120_1 & 4u) == 0u)
    {
    E_100bd488:;
        ((struct o_100bd1a0_v424 *)eax)->f_174 = 0u;
    }
    goto L_100bd48e;
L_100bd529:;
E_100bd529:;
    if (g_10480af0.a_0[(int32_t)((uint32_t)edi)] == 0)
    {
        goto L_100bd5dc;
    }
    eax = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
E_100bd538:;
    t30 = ((uint32_t)((struct o_10003890_v365 *)eax)->f_120 & 0xffffff00u) | ((uint8_t)((uint32_t)((struct o_10003890_v365 *)eax)->f_120 | 0x80u));
    ((struct o_10003890_v365 *)eax)->f_120 = t30;
    if ((((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_120_1 & 4u) != 0u)
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
        edx = t30;
    }
    else
    {
        eax = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
    E_100bd557:;
        t31 = ((struct o_100bd1a0_v379 *)eax)->f_170;
        ((struct o_100bd1a0_v379 *)eax)->f_174 = t31;
        edx = t31;
    }
E_100bd563:;
    if (((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_ee == 0u)
    {
        edi = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
        goto L_100bd590;
    }
    eax = ((uint32_t)eax & 0xffffff00u) | ((struct o_10077950_v12 *)g_10480af0.a_0[(int32_t)((uint32_t)edi)])->f_ee;
    edi = g_10480af0.a_0[(int32_t)((uint32_t)edi)];
E_100bd574:;
    if (((uint8_t)eax) == 6u)
    {
        goto L_100bd590;
    }
E_100bd578:;
    if (((uint8_t)eax) == 1u)
    {
        goto L_100bd590;
    }
E_100bd57c:;
    if (((uint8_t)eax) == 2u)
    {
        goto L_100bd590;
    }
E_100bd580:;
    {
        pnx_callee_eax = (*out_eax);
        ((uint32_t)XiAtelBuff_IdleDefMotionReset(-20, 0x0u, edi, edx, (*out_esi), (*out_esi), &pnx_callee_eax, out_ecx, out_edx, &pnx_callee_esi));
    }
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
L_100bd590:;
E_100bd590:;
    if ((((struct o_100b39a0_v96 *)edi)->f_120_1 & 4u) != 0u)
    {
        goto L_100bd5dc;
    }
E_100bd599:;
    ((struct o_100bd1a0_v424 *)edi)->f_174 = 0u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uintptr_t)self;
}

#undef XiAtelBuff_IdleDefMotionReset
#undef l_10
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiEvent_ctor(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) XiEvent_ctor(((a0) == 0x100bd1b9u ? 1u : (a0) == 0x100bd1c2u ? 2u : (a0) == 0x100bd1c4u ? 3u : (a0) == 0x100bd222u ? 4u : (a0) == 0x100bd236u ? 5u : (a0) == 0x100bd272u ? 6u : (a0) == 0x100bd2b1u ? 7u : (a0) == 0x100bd301u ? 8u : (a0) == 0x100bd372u ? 9u : (a0) == 0x100bd388u ? 10u : (a0) == 0x100bd38fu ? 11u : (a0) == 0x100bd3a3u ? 12u : (a0) == 0x100bd3b3u ? 13u : (a0) == 0x100bd3bdu ? 14u : (a0) == 0x100bd3c0u ? 15u : (a0) == 0x100bd3cbu ? 16u : (a0) == 0x100bd3d3u ? 17u : (a0) == 0x100bd3d8u ? 18u : (a0) == 0x100bd3e7u ? 19u : (a0) == 0x100bd40au ? 20u : (a0) == 0x100bd40eu ? 21u : (a0) == 0x100bd412u ? 22u : (a0) == 0x100bd416u ? 23u : (a0) == 0x100bd41au ? 24u : (a0) == 0x100bd423u ? 25u : (a0) == 0x100bd431u ? 26u : (a0) == 0x100bd43au ? 27u : (a0) == 0x100bd448u ? 28u : (a0) == 0x100bd458u ? 29u : (a0) == 0x100bd468u ? 30u : (a0) == 0x100bd471u ? 31u : (a0) == 0x100bd47fu ? 32u : (a0) == 0x100bd488u ? 33u : (a0) == 0x100bd48eu ? 34u : (a0) == 0x100bd499u ? 35u : (a0) == 0x100bd4b0u ? 36u : (a0) == 0x100bd529u ? 37u : (a0) == 0x100bd538u ? 38u : (a0) == 0x100bd557u ? 39u : (a0) == 0x100bd563u ? 40u : (a0) == 0x100bd574u ? 41u : (a0) == 0x100bd578u ? 42u : (a0) == 0x100bd57cu ? 43u : (a0) == 0x100bd580u ? 44u : (a0) == 0x100bd590u ? 45u : (a0) == 0x100bd599u ? 46u : (a0) == 0x100bd5a8u ? 47u : (a0) == 0x100bd5b3u ? 48u : (a0) == 0x100bd5c2u ? 49u : (a0) == 0x100bd5cdu ? 50u : (a0) == 0x100bd5dcu ? 51u : 0u), (struct o_100bd1a0_1 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (struct o_100bd1a0_3 *)(uintptr_t)(a3), (a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (struct o_100bd1a0_1 *)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
