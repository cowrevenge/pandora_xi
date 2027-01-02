/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10275eb0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "sqMemRealloc_10275eb0.h"
#include "SqMem_ClassifyBlock_10275310.h"
#include "SqMem_FindArena_10275690.h"
#include "SqMem_HexDump_102755e0.h"
#include "sqMemCheck_10275530.h"
#include "sqMemFree_10276110.h"
#include "sqMemPoolAlloc_10275da0.h"
#include "sqMemPoolAlloc_do_ClassifyBlock_102751f0.h"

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
uintptr_t sqMemRealloc(uint32_t pnx_entry, struct o_102751f0_9 *self, void *arg4, uintptr_t arg2, uintptr_t arg3, uintptr_t in_df, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uintptr_t in_esi, struct o_1010beb0_21 *machine_ebp, uintptr_t machine_ebx, uintptr_t machine_edi, struct x_XiDateTime *machine_esi, uintptr_t arg_0x4, uintptr_t arg_0x8, uintptr_t arg_0xc, uint32_t arg_0x10, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_30 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-48)))
#define l_24 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(void **)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_102751f0_9 **)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_30;
    struct o_10005a40_v6732 l_24;
    struct o_10005a40_v6732 l_20;
    struct o_10005a40_v6732 l_1c;
    void *l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6732 l_10;
    struct o_10005a40_v6732 l_c;
    struct o_10005a40_v6732 l_8;
    struct o_102751f0_9 *l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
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
    uintptr_t loc_18;
    uintptr_t loc_4;
    struct o_102751f0_9 *t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    void *t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uintptr_t t2;
    uintptr_t t20;
    uintptr_t t21;
    uintptr_t t22;
    struct o_102751f0_9 *t23;
    uint32_t t24;
    uintptr_t t25;
    uintptr_t t26;
    uintptr_t t27;
    uintptr_t t28;
    uint32_t t29;
    uintptr_t t3;
    uintptr_t t30;
    uintptr_t t31;
    struct x_XiDateTime *t32;
    uintptr_t t4;
    struct o_102751f0_9 *t5;
    uintptr_t t6;
    struct o_10003710_v59 *t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = ((struct o_102751f0_9 *)(*out_ecx));
            in_edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275ebd;
        case 2:
            in_eax = (*out_eax);
            self = ((struct o_102751f0_9 *)(*out_ecx));
            in_edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275ed1;
        case 3:
            in_eax = (*out_eax);
            self = ((struct o_102751f0_9 *)(*out_ecx));
            in_edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275ede;
        case 4:
            in_eax = (*out_eax);
            self = ((struct o_102751f0_9 *)(*out_ecx));
            in_edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275ee1;
        case 5:
            in_eax = (*out_eax);
            self = ((struct o_102751f0_9 *)(*out_ecx));
            in_edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275ee9;
        case 6:
            in_eax = (*out_eax);
            self = ((struct o_102751f0_9 *)(*out_ecx));
            in_edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275ef1;
        case 7:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275ef7;
        case 8:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275f05;
        case 9:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275f0f;
        case 10:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275f23;
        case 11:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275f2e;
        case 12:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275f36;
        case 13:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275f3d;
        case 14:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275f50;
        case 15:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275f64;
        case 16:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275f76;
        case 17:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275f7b;
        case 18:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275f86;
        case 19:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275f91;
        case 20:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275f98;
        case 21:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275fa0;
        case 22:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275fac;
        case 23:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275fb9;
        case 24:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275fdd;
        case 25:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10275ff5;
        case 26:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10276008;
        case 27:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10276021;
        case 28:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027602c;
        case 29:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027603e;
        case 30:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027604b;
        case 31:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10276055;
        case 32:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027605d;
        case 33:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_10276065;
        case 34:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_1027609d;
        case 35:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102760b5;
        case 36:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            loc_4 = (uintptr_t)l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102760d3;
        case 37:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            in_edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102760ea;
        case 38:
            eax = (*out_eax);
            ecx = (uintptr_t)((struct o_102751f0_9 *)(*out_ecx));
            edx = (uintptr_t)((struct o_102751f0_9 *)(*out_edx));
            ebx = machine_ebx;
            ebp = (uintptr_t)machine_ebp;
            esi = (uintptr_t)machine_esi;
            edi = machine_edi;
            loc_18 = (uintptr_t)l_18;
            in_edi = l_14.f_0;
            in_esi = l_10.f_0;
            in_ebp = l_c.f_0;
            in_ebx = l_8.f_0;
            self = l_4;
            *out_ebp = l_c.f_0;
            *out_ebx = l_8.f_0;
            *out_edi = l_14.f_0;
            *out_esi = l_10.f_0;
            goto E_102760ff;
        default:
            break;
    }
    if (((struct x_XiDateTime *)arg_0x4) != 0)
    {
        esi = (uintptr_t)((struct x_XiDateTime *)arg_0x4);
        goto L_10275ed1;
    }
E_10275ebd:;
    arg_0x4 = 1u;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    {
        pnx_callee_eax = in_eax;
        *out_ecx = (uintptr_t)self;
        *out_edx = in_edx;
        return (XI_AT(0) sqMemPoolAlloc(0u, (uintptr_t)arg4, arg_0x4, arg2, arg3, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
L_10275ed1:;
E_10275ed1:;
    if ((uint32_t)arg2 & 0xfffffff0u == arg2)
    {
        ebx = (uint32_t)arg2 & 0xfffffff0u;
    }
    else
    {
    E_10275ede:;
        ebx = ((uint32_t)arg2 & 0xfffffff0u) + 0x10u;
    }
E_10275ee1:;
    if (arg2 == 0)
    {
        goto L_102760ea;
    }
E_10275ee9:;
    if (ebx == 0)
    {
        goto L_102760ea;
    }
E_10275ef1:;
    *out_eax = in_eax;
    *out_edx = in_edx;
    t1 = ((struct o_102751f0_9 *)SqMem_FindArena(esi));
    t2 = (*out_edx);
    eax = (uintptr_t)t1;
    edx = t2;
E_10275ef7:;
    if (((struct o_102751f0_9 *)eax) != 0)
    {
        ecx = (uintptr_t)((struct o_102751f0_9 *)eax);
        loc_4 = (uintptr_t)((struct o_102751f0_9 *)eax);
        loc_18 = (uintptr_t)((void *)esi);
        goto L_10275f2e;
    }
    ecx = (uintptr_t)((struct o_102751f0_9 *)eax);
    loc_4 = (uintptr_t)((struct o_102751f0_9 *)eax);
    loc_18 = (uintptr_t)((void *)esi);
E_10275f05:;
    *out_ebx = ebx;
    *out_edx = edx;
    {
        l_18 = ((void *)loc_18);
        sq_debug_printf(-32, (uintptr_t)(&g_103b2d68), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2d68));
    }
    t3 = (*out_edx);
    edx = t3;
E_10275f0f:;
    *out_ebx = ebx;
    {
        l_24.f_0 = arg3;
        sq_debug_printf(-44, (uintptr_t)(&g_103b2d4c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2d4c));
    }
E_10275f23:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10275f2e:;
E_10275f2e:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((struct o_102751f0_9 *)ecx);
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (SqMem_ClassifyBlock((uintptr_t)((void *)loc_18), &pnx_callee_eax), pnx_callee_eax);
    }
    t5 = ((struct o_102751f0_9 *)(*out_ecx));
    t6 = (*out_edx);
    eax = t4;
    ecx = (uintptr_t)t5;
    edx = t6;
    ebp = (uint32_t)esi - 0x10u;
E_10275f36:;
    if (eax == 0)
    {
        goto L_10275f91;
    }
E_10275f3d:;
    t7 = &g_103b2850.a_0[(int32_t)((uint32_t)eax)];
    *out_ebx = ebx;
    *out_ecx = ecx;
    {
        l_18 = (void *)t7;
        sq_debug_printf(-32, (uintptr_t)(&g_103b2d18), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2d18));
    }
    t8 = (*out_ecx);
    ecx = t8;
E_10275f50:;
    *out_ebx = ebx;
    *out_eax = arg3;
    {
        l_24.f_0 = arg3;
        t9 = sq_debug_printf(-44, (uintptr_t)(&g_103b2d4c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2d4c));
    }
    eax = t9;
E_10275f64:;
    t10 = ((struct o_10275eb0_v343 *)ebp)->f_c;
    t11 = ((struct o_10275eb0_v343 *)ebp)->f_8;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t10;
    *out_edx = t11;
    {
        l_30.f_0 = t11;
        t12 = sq_debug_printf(-56, (uintptr_t)(&g_103b2cfc), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2cfc));
    }
    t13 = ((void *)(*out_ecx));
    t14 = (*out_edx);
    eax = t12;
    ecx = (uintptr_t)t13;
    edx = t14;
E_10275f76:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t15 = ((XI_AT(-56) sqMemCheck(((void *)(*out_ecx)), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), pnx_callee_eax);
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
E_10275f7b:;
    ((XI_AT(-64) SqMem_HexDump(ebp, 0x100u, (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, &pnx_callee_ebx, out_ecx, out_edx)), pnx_callee_eax);
E_10275f86:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10275f91:;
E_10275f91:;
    if ((uint32_t)((struct o_1004e8d0_v14007 *)ebp)->f_4 < (uint32_t)ebx)
    {
        eax = ((struct o_1004e8d0_v14007 *)ebp)->f_4;
        goto L_10275fa0;
    }
E_10275f98:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
L_10275fa0:;
E_10275fa0:;
    if ((uint32_t)eax + (uint32_t)esi != ((struct o_10275eb0_v402 *)ecx)->a_0[0].f_58)
    {
        goto L_1027602c;
    }
    edx = (uint32_t)eax + (uint32_t)esi;
E_10275fac:;
    t18 = ((uint32_t)ebp + (uint32_t)ebx) + 0x10u;
    t19 = ((struct o_10275eb0_v407 *)ecx)->a_0[0].f_5c;
    arg_0x4 = t18;
    if ((((uint32_t)ebp + (uint32_t)ebx) + 0x10u) > t19)
    {
        goto L_10276008;
    }
E_10275fb9:;
    t20 = eax;
    edi = (uintptr_t)((struct o_10275eb0_v413 *)edx);
    eax = 0xaaaaaaaau;
    ecx = ((uint32_t)ebx - (uint32_t)t20) >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10275eb0_v417 *)edi)->a_0[0].f_0_4 = eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = ((uint32_t)ebx - (uint32_t)t20) & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10275eb0_v425 *)edi)->a_0[0].f_0_1 = (uint8_t)((uint8_t)((uint8_t)eax));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    ((struct o_1002c7e0_v5 *)ebp)->f_4 = ebx;
    if (ebx != arg2)
    {
    E_10275fdd:;
        t21 = eax;
        edi = (uint32_t)arg2 + (uint32_t)esi;
        eax = 0xffffffffu;
        ecx = ((uint32_t)ebx - (uint32_t)arg2) >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = ((uint32_t)ebx - (uint32_t)arg2) & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
    }
E_10275ff5:;
    t22 = arg_0x4;
    ((struct o_10275eb0_v402 *)loc_4)->a_0[0].f_58 = t22;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return esi;
L_10276008:;
E_10276008:;
    *out_ebx = ebx;
    {
        l_20.f_0 = arg2;
        l_1c.f_0 = arg3;
        l_18 = arg4;
        sq_debug_printf(-40, (uintptr_t)(&g_103b2cc4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2cc4));
    }
E_10276021:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_1027602c:;
E_1027602c:;
    *out_eax = arg3;
    *out_ecx = ecx;
    {
        l_14.f_0 = in_edi;
        l_10.f_0 = in_esi;
        l_c.f_0 = in_ebp;
        l_8.f_0 = in_ebx;
        l_4 = ((struct o_102751f0_9 *)loc_4);
        pnx_callee_eax = (*out_eax);
        t23 = ((struct o_102751f0_9 *)(XI_AT(-40) sqMemPoolAlloc(0u, (uintptr_t)arg4, 1u, arg2, arg3, in_df, (*out_ebp), (*out_ebx), (*out_edi), (*out_esi), (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)));
    }
    t24 = (uint32_t)(*out_ecx);
    eax = (uintptr_t)t23;
    ecx = t24;
E_1027603e:;
    if (((struct o_10275eb0_v413 *)eax) != 0)
    {
        edx = (uintptr_t)((struct o_10275eb0_v413 *)eax);
        loc_4 = (uintptr_t)((struct o_10275eb0_v413 *)eax);
        goto L_10276065;
    }
    edx = (uintptr_t)((struct o_10275eb0_v413 *)eax);
    loc_4 = (uintptr_t)((struct o_10275eb0_v413 *)eax);
E_1027604b:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_14.f_0 = in_edi;
        t25 = sq_debug_printf(-28, (uintptr_t)(&g_103b2ca0), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2ca0));
    }
    t26 = (*out_ecx);
    t27 = (*out_edx);
    eax = t25;
    ecx = t26;
    edx = t27;
E_10276055:;
    {
        pnx_callee_eax = (*out_eax);
        ((XI_AT(-24) sqMemPoolAlloc_do_ClassifyBlock(0u, ((void *)(*out_ecx)), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebp), (*out_ebx), (struct o_102751f0_9 *)(*out_edi), (struct o_1018d6e0_v70 *)(*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi)), (uint32_t)pnx_callee_eax);
    }
E_1027605d:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
L_10276065:;
E_10276065:;
    t28 = ((struct o_1004e8d0_v14007 *)ebp)->f_4;
    edi = (uintptr_t)((struct o_10275eb0_v542 *)edx);
    ecx = (uint32_t)t28 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_10275eb0_v417 *)edi)->a_0[0].f_0_4 = ((struct o_10004ed0_0 *)esi)->f_0;
        esi = (uint32_t)esi + (in_df ? (-4) : 4u);
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = (uint32_t)t28 & 3u;
    while ((uint32_t)ecx)
    {
        ((struct o_10275eb0_v425 *)edi)->a_0[0].f_0_1 = (uint8_t)((struct o_100091b0_v1021 *)esi)->f_0_1;
        esi = (uint32_t)esi + (in_df ? (-1) : 1u);
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    t29 = (uint32_t)ebx - (uint32_t)((struct o_1004e8d0_v14007 *)ebp)->f_4;
    t30 = ((struct o_1004e8d0_v14007 *)ebp)->f_4;
    edi = (uintptr_t)(((unsigned char *)((struct o_10275eb0_v542 *)edx) + ((int32_t)((uint32_t)t30)) * XI_BY(1, 5)));
    eax = 0xaaaaaaaau;
    ecx = t29 >> 2u;
    while ((uint32_t)ecx)
    {
        ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
        edi = (uint32_t)edi + (in_df ? (-4) : 4u);
        ecx--;
    }
    ecx = t29 & 3u;
    while ((uint32_t)ecx)
    {
        *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)eax));
        edi = (uint32_t)edi + (in_df ? (-1) : 1u);
        ecx--;
    }
    if (ebx != arg2)
    {
    E_1027609d:;
        t31 = eax;
        edi = (uint32_t)arg2 + (uint32_t)edx;
        eax = 0xffffffffu;
        ecx = ((uint32_t)ebx - (uint32_t)arg2) >> 2u;
        while ((uint32_t)ecx)
        {
            ((struct o_100013c0_t3 *)edi)->f_0 = (uint32_t)eax;
            edi = (uint32_t)edi + (in_df ? (-4) : 4u);
            ecx--;
        }
        ecx = ((uint32_t)ebx - (uint32_t)arg2) & 3u;
        while ((uint32_t)ecx)
        {
            *((uint8_t *)edi) = (uint8_t)((uint8_t)((uint8_t)((uint32_t)eax)));
            edi = (uint32_t)edi + (in_df ? (-1) : 1u);
            ecx--;
        }
    }
E_102760b5:;
    t32 = ((struct x_XiDateTime *)arg_0x4);
    g_103b2848 = 0xdeadbeefu;
    (XI_AT(-36) sqMemFree((uintptr_t)t32, arg3, (uintptr_t)arg4, in_df, &pnx_callee_eax, out_ecx, out_edx));
E_102760d3:;
    g_103b2848 = 0xabbadabau;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return loc_4;
L_102760ea:;
E_102760ea:;
    *out_ebx = ebx;
    {
        l_20.f_0 = arg2;
        l_1c.f_0 = arg3;
        l_18 = arg4;
        sq_debug_printf(-40, (uintptr_t)(&g_103b2c68), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b2c68));
    }
E_102760ff:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return 0u;
}

#undef sq_debug_printf
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_20
#undef l_24
#undef l_30
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqMemRealloc(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19, a20, a21, a22, a23, a24, a25, a26, a27) ((uint32_t)(uintptr_t)(XI_SP(a16) sqMemRealloc(((a0) == 0x10275ebdu ? 1u : (a0) == 0x10275ed1u ? 2u : (a0) == 0x10275edeu ? 3u : (a0) == 0x10275ee1u ? 4u : (a0) == 0x10275ee9u ? 5u : (a0) == 0x10275ef1u ? 6u : (a0) == 0x10275ef7u ? 7u : (a0) == 0x10275f05u ? 8u : (a0) == 0x10275f0fu ? 9u : (a0) == 0x10275f23u ? 10u : (a0) == 0x10275f2eu ? 11u : (a0) == 0x10275f36u ? 12u : (a0) == 0x10275f3du ? 13u : (a0) == 0x10275f50u ? 14u : (a0) == 0x10275f64u ? 15u : (a0) == 0x10275f76u ? 16u : (a0) == 0x10275f7bu ? 17u : (a0) == 0x10275f86u ? 18u : (a0) == 0x10275f91u ? 19u : (a0) == 0x10275f98u ? 20u : (a0) == 0x10275fa0u ? 21u : (a0) == 0x10275facu ? 22u : (a0) == 0x10275fb9u ? 23u : (a0) == 0x10275fddu ? 24u : (a0) == 0x10275ff5u ? 25u : (a0) == 0x10276008u ? 26u : (a0) == 0x10276021u ? 27u : (a0) == 0x1027602cu ? 28u : (a0) == 0x1027603eu ? 29u : (a0) == 0x1027604bu ? 30u : (a0) == 0x10276055u ? 31u : (a0) == 0x1027605du ? 32u : (a0) == 0x10276065u ? 33u : (a0) == 0x1027609du ? 34u : (a0) == 0x102760b5u ? 35u : (a0) == 0x102760d3u ? 36u : (a0) == 0x102760eau ? 37u : (a0) == 0x102760ffu ? 38u : 0u), (struct o_102751f0_9 *)(uintptr_t)(a1), (void *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a11), (struct o_1010beb0_21 *)(uintptr_t)(a12), (uintptr_t)(uintptr_t)(a13), (uintptr_t)(uintptr_t)(a14), (struct x_XiDateTime *)(uintptr_t)(a15), (uintptr_t)(uintptr_t)(a17), (uintptr_t)(uintptr_t)(a18), (uintptr_t)(uintptr_t)(a19), (a20), (uintptr_t *)(uintptr_t)(a21), (uintptr_t *)(uintptr_t)(a22), (uintptr_t *)(uintptr_t)(a23), (uintptr_t *)(uintptr_t)(a24), (uintptr_t *)(uintptr_t)(a25), (uintptr_t *)(uintptr_t)(a26), (uintptr_t *)(uintptr_t)(a27))))
