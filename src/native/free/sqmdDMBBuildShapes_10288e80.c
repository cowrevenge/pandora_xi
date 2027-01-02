/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10288e80 */
#define XI_TYPED
#include "sqmdDMBBuildShapes_10288e80.h"
#include "SqmdDMB_TraceDelta_10288680.h"
#include "SqmdModel_AppendPairFlagged_1027a240.h"
#include "sqmdDMBAlignMem_102886a0.h"
#include "sqsdAniso_BakeOntoShape_10299630.h"
#include "sqsdCartoon_BakeOntoShape_Stub_10299860.h"
#include "sqsdGlow_BakeOntoShape_10299ad0.h"
#include "sqsdSampling_BakeOntoShape_10299270.h"
#include "sqshBuildSQO_10299b50.h"
#include "sqshSpherigonConvert_10290fe0.h"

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
/* not converted yet: fn_10314d95 */
#ifdef XI_JUDGE32
#include "fn_10314d95_10314d95.h"
#ifdef XI_STACK
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#else
#define fn_10314d95(sp, a0, a1, a2, a3, a4, a5, a6, a8, a9, a10, ...) ((uintptr_t)(uint32_t)(fn_10314d95)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a8), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10)))
#endif
#else
extern uintptr_t fn_10314d95(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10314d95(sp, ...) (fn_10314d95)(__VA_ARGS__)
#endif
uintptr_t sqmdDMBBuildShapes(uint32_t pnx_entry, uintptr_t self, struct o_10288e80_2 *arg1, uintptr_t in_eax, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t machine_ebp, uintptr_t machine_ebx, uintptr_t machine_esi, uintptr_t arg_0x8, uintptr_t *out_eax, uintptr_t *out_ebp, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_2c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-44)))
#define l_24 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-36)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_100013c0_t3 l_2c;
    struct o_100013c0_t3 l_24;
    struct o_100013c0_t3 l_1c;
    struct o_10005a40_v6732 l_18;
    struct o_10005a40_v6732 l_14;
    struct o_10005a40_v6146 l_10;
    struct o_10005a40_v6146 l_c;
    struct o_10005a40_v6146 l_8;
    struct o_10005a40_v6146 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uint32_t ebp;
    uintptr_t ebx;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t esi;
    uintptr_t t1;
    uint32_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uint32_t t14;
    uint32_t t15;
    uintptr_t t16;
    uintptr_t t17;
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
    uintptr_t t31;
    uintptr_t t32;
    uintptr_t t33;
    uintptr_t t34;
    uintptr_t t35;
    uintptr_t t36;
    uintptr_t t37;
    uintptr_t t38;
    uintptr_t t39;
    uint32_t t4;
    uintptr_t t40;
    uintptr_t t41;
    uintptr_t t42;
    uint32_t t43;
    uintptr_t t44;
    uintptr_t t45;
    uint32_t t46;
    uintptr_t t47;
    uintptr_t t48;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            in_eax = (*out_eax);
            self = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288e92;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288e98;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288ea4;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            in_ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            *out_ebp = l_8.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288ea7;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288ead;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288ec3;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288ed4;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288ee1;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288eea;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288ef5;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288efa;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f16;
        case 13:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f1d;
        case 14:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f24;
        case 15:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f26;
        case 16:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f2d;
        case 17:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f2f;
        case 18:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f36;
        case 19:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f38;
        case 20:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f3f;
        case 21:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f41;
        case 22:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f48;
        case 23:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f4d;
        case 24:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f54;
        case 25:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f57;
        case 26:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f5f;
        case 27:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f72;
        case 28:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f75;
        case 29:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f84;
        case 30:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f8b;
        case 31:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288f95;
        case 32:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288fa5;
        case 33:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288fb2;
        case 34:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288fc0;
        case 35:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288fc3;
        case 36:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288fcf;
        case 37:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288fd9;
        case 38:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            ebx = machine_ebx;
            ebp = machine_ebp;
            esi = machine_esi;
            in_edi = l_10.f_0;
            in_esi = l_c.f_0;
            in_ebp = l_8.f_0;
            in_ebx = l_4.f_0;
            *out_ebp = l_8.f_0;
            *out_ebx = l_4.f_0;
            *out_edi = l_10.f_0;
            *out_esi = l_c.f_0;
            goto E_10288fec;
        default:
            break;
    }
    if (g_109a2788 == 0)
    {
        eax = (uint32_t)in_eax;
        ecx = self;
        edx = g_109a2788;
        esi = arg_0x8;
    }
    else
    {
        edx = g_109a2788;
        esi = arg_0x8;
    E_10288e92:;
        *out_eax = in_eax;
        *out_ecx = self;
        *out_edx = edx;
        {
            pnx_callee_eax = (*out_eax);
            t1 = (SqmdDMB_TraceDelta(esi, &pnx_callee_eax), pnx_callee_eax);
        }
        t2 = (*out_ecx);
        t3 = (*out_edx);
        eax = t1;
        ecx = t2;
        edx = t3;
    E_10288e98:;
        *out_eax = eax;
        *out_ecx = ecx;
        {
            l_18.f_0 = eax;
            t4 = ((uint32_t)fn_10314d95(-36, (*out_ecx), edx, (uintptr_t)(&g_103b9244), (*out_ebx), (*out_edi), edx, (*out_esi), &pnx_callee_eax, out_ecx, out_edx, edx, (uintptr_t)(&g_103b9244)));
        }
        t5 = (uint32_t)(*out_ecx);
        t6 = (uint32_t)(*out_edx);
        eax = t4;
        ecx = t5;
        edx = t6;
    E_10288ea4:;
    }
E_10288ea7:;
    *out_eax = eax;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t7 = (XI_AT(-24) sqmdDMBAlignMem(((void *)(*out_ecx)), esi, (*out_eax), (*out_esi), out_ecx, out_edx));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10288ead:;
    if (((int32_t)arg1->f_58) <= 0)
    {
        ebx = eax;
        goto L_10288fcf;
    }
    ebx = eax;
    ebp = 0u;
L_10288ec3:;
E_10288ec3:;
    t10 = ((struct o_10288e80_v275 *)ebx)->f_0_1;
    arg_0x8 = ebx;
    if ((t10 & 4u) == 0u)
    {
        eax = ebx;
        ecx = ((uint32_t)ecx & 0xffffff00u) | t10;
        goto L_10288f8b;
    }
    eax = ebx;
    ecx = ((uint32_t)ecx & 0xffffff00u) | t10;
E_10288ed4:;
    t11 = ((struct o_10005a40_v7208 *)eax)->f_4;
    *out_eax = t11;
    *out_edx = edx;
    {
        pnx_callee_eax = (*out_eax);
        t12 = (XI_AT(-28) sqshBuildSQO(0u, ((void *)ecx), (*out_ebp), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), (*out_ebx), (*out_edi), (*out_esi), (uint32_t)ebx + 0x40u, t11, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t13 = (*out_edx);
    eax = t12;
    edx = t13;
    ebx = (uint32_t)ebx + 0x40u;
E_10288ee1:;
    if (eax == 0)
    {
        goto L_10288f5f;
    }
    esi = eax;
E_10288eea:;
    if ((((uint32_t)arg1->f_54[(int32_t)ebp] >> 8u) & 4u) != 0u)
    {
        ecx = (uintptr_t)arg1->f_54;
        goto L_10288f57;
    }
    eax = arg1->f_54[(int32_t)ebp];
    ecx = (uintptr_t)arg1->f_54;
E_10288ef5:;
    if ((((uint32_t)eax >> 8u) & 8u) == 0u)
    {
        goto L_10288f4d;
    }
E_10288efa:;
    if ((arg1->f_2c[(int32_t)(((uint32_t *)arg1->f_98)[(int32_t)ebp])]->f_0 - 0xf0001u) > 4u)
    {
        eax = (uintptr_t)arg1->f_2c[(int32_t)(((uint32_t *)arg1->f_98)[(int32_t)ebp])];
        ecx = arg1->f_2c[(int32_t)(((uint32_t *)arg1->f_98)[(int32_t)ebp])]->f_0 - 0xf0001u;
        edx = arg1->f_98;
        goto L_10288f4d;
    }
    eax = (uintptr_t)arg1->f_2c[(int32_t)(((uint32_t *)arg1->f_98)[(int32_t)ebp])];
    ecx = arg1->f_2c[(int32_t)(((uint32_t *)arg1->f_98)[(int32_t)ebp])]->f_0 - 0xf0001u;
    edx = arg1->f_98;
E_10288f16:;
    switch ((uint32_t)ecx)
    {
        case 1:
            goto L_10288f1d;
        case 4:
            goto L_10288f26;
        case 0:
            goto L_10288f2f;
        case 2:
            goto L_10288f38;
        case 3:
            goto L_10288f41;
        default:
            XI_TRAP(0u, "switch");
    }
    return 0;
L_10288f1d:;
E_10288f1d:;
    *out_eax = (uintptr_t)((struct o_10288e80_v336 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    {
        pnx_callee_eax = (uintptr_t)((struct o_10288e80_v336 *)(*out_eax));
        t27 = (XI_AT(-28) sqsdSampling_BakeOntoShape(0u, (*out_edi), (*out_edx), (*out_esi), (*out_edi), (*out_esi), (struct o_10299270_7 *)((struct o_10288e80_v336 *)eax), (uintptr_t)((struct o_10288e80_v346 *)esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t28 = (*out_ecx);
    t29 = (*out_edx);
    eax = t27;
    ecx = t28;
    edx = t29;
E_10288f24:;
L_10288f48:;
E_10288f48:;
    esi = eax;
L_10288f4d:;
E_10288f4d:;
    (XI_AT(-28) SqmdModel_AppendPairFlagged(((void *)ecx), (struct o_1027a240_1 *)arg1, esi));
    t30 = (*out_ecx);
    ecx = t30;
E_10288f54:;
L_10288f57:;
E_10288f57:;
    arg1->f_4c[(int32_t)ebp] = esi;
L_10288f75:;
E_10288f75:;
    t33 = (uint32_t)ebx + ((struct o_1000d400_0 *)arg_0x8)->f_4;
    *out_ebx = ebx;
    *out_eax = t33;
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = (uintptr_t)((struct o_1000d400_0 *)arg_0x8);
    t34 = (uintptr_t)((struct o_1000d400_0 *)arg_0x8);
    t35 = (XI_AT(-24) sqmdDMBAlignMem(((void *)(*out_ecx)), t33, (*out_eax), (*out_esi), out_ecx, out_edx));
    t36 = (*out_ecx);
    t37 = (*out_edx);
    eax = t35;
    ecx = t36;
    edx = t37;
E_10288f84:;
    ebx = eax;
L_10288fc3:;
E_10288fc3:;
    if (((int32_t)(ebp + 1u)) < ((int32_t)arg1->f_58))
    {
        ebp = ebp + 1u;
        goto L_10288ec3;
    }
L_10288fcf:;
E_10288fcf:;
    if (((int32_t)arg1->f_58) >= ((int32_t)arg1->f_5c))
    {
        goto L_10288fec;
    }
    eax = arg1->f_58;
L_10288fd9:;
E_10288fd9:;
    arg1->f_4c[(int32_t)((uint32_t)eax)] = 0u;
    if (((int32_t)((uint32_t)eax + 1u)) < ((int32_t)arg1->f_5c))
    {
        eax = (uint32_t)eax + 1u;
        goto L_10288fd9;
    }
L_10288fec:;
E_10288fec:;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return ebx;
L_10288f26:;
E_10288f26:;
    *out_eax = (uintptr_t)((struct o_10288e80_v401 *)eax);
    *out_ecx = ecx;
    *out_edx = edx;
    t24 = (XI_AT(-28) sqsdAniso_BakeOntoShape((struct o_10299630_0 *)((struct o_10288e80_v401 *)eax), (uintptr_t)((struct o_10288e80_v405 *)esi), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx));
    t25 = (*out_ecx);
    t26 = (*out_edx);
    eax = t24;
    ecx = t25;
    edx = t26;
E_10288f2d:;
    goto L_10288f48;
L_10288f2f:;
E_10288f2f:;
    *out_eax = (uintptr_t)((struct o_10279c10_v66 *)eax);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t21 = (XI_AT(-28) sqshSpherigonConvert(((void *)(*out_ecx)), (struct o_10290fe0_1 *)((struct o_10279c10_v66 *)eax), (struct o_10290fe0_2 *)((struct o_10288e80_v424 *)esi), (*out_ebx), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t22 = (*out_ecx);
    t23 = (*out_edx);
    eax = t21;
    ecx = t22;
    edx = t23;
E_10288f36:;
    goto L_10288f48;
L_10288f38:;
E_10288f38:;
    *out_eax = (uintptr_t)((struct o_10288e80_v401 *)eax);
    *out_ecx = (uintptr_t)((void *)ecx);
    *out_edx = edx;
    t18 = (XI_AT(-28) sqsdGlow_BakeOntoShape(((void *)(*out_ecx)), ((struct o_10288e80_v401 *)eax), (uintptr_t)((struct o_10288e80_v442 *)esi), (*out_edi), (*out_edx), (*out_esi), &pnx_callee_eax, out_ecx, out_edx));
    t19 = (*out_ecx);
    t20 = (*out_edx);
    eax = t18;
    ecx = t19;
    edx = t20;
E_10288f3f:;
    goto L_10288f48;
L_10288f41:;
E_10288f41:;
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_18.f_0 = eax;
        l_14.f_0 = esi;
        pnx_callee_eax = (*out_eax);
        t15 = ((XI_AT(-28) sqsdCartoon_BakeOntoShape_Stub(&pnx_callee_eax, out_ecx, out_edx)), (uint32_t)pnx_callee_eax);
    }
    t16 = (*out_ecx);
    t17 = (*out_edx);
    eax = t15;
    ecx = t16;
    edx = t17;
    goto L_10288f48;
L_10288f5f:;
E_10288f5f:;
    t31 = ((struct o_1000d400_0 *)arg_0x8)->f_4;
    *out_ebx = ebx;
    *out_ecx = t31;
    {
        l_18.f_0 = ebx;
        l_14.f_0 = t31;
        sq_debug_printf(-32, (uintptr_t)(&g_103b921c), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b921c));
    }
    t32 = (*out_ecx);
    ecx = t32;
E_10288f72:;
    goto L_10288f75;
L_10288f8b:;
E_10288f8b:;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_edx = edx;
    {
        l_10.f_0 = in_edi;
        t38 = sq_debug_printf(-24, (uintptr_t)(&g_103b91ec), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b91ec));
    }
    t39 = (*out_edx);
    eax = t38;
    edx = t39;
E_10288f95:;
    t40 = (uint32_t)arg1->f_58 - 1u;
    *out_ebx = ebx;
    *out_eax = eax;
    *out_ecx = t40;
    {
        l_1c.f_0 = ebp;
        l_18.f_0 = t40;
        t41 = sq_debug_printf(-36, (uintptr_t)(&g_103b91d8), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b91d8));
    }
    t42 = (*out_ecx);
    eax = t41;
    ecx = t42;
E_10288fa5:;
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = ((struct o_10288e80_v275 *)ebx)->f_0_4;
    t43 = ((struct o_10288e80_v275 *)ebx)->f_0_4;
    {
        l_24.f_0 = t43;
        sq_debug_printf(-44, (uintptr_t)(&g_103b91c4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b91c4));
    }
    t44 = (*out_ecx);
    t45 = (*out_edx);
    ecx = t44;
    edx = t45;
E_10288fb2:;
    t46 = ((struct o_10288e80_v275 *)ebx)->f_4;
    *out_ebx = ebx;
    *out_ecx = ecx;
    *out_edx = edx;
    {
        l_2c.f_0 = t46;
        sq_debug_printf(-52, (uintptr_t)(&g_103b91b4), &pnx_callee_eax, out_ecx, out_edx, (uintptr_t)(&g_103b91b4));
    }
    t47 = (*out_ecx);
    t48 = (*out_edx);
    ecx = t47;
    edx = t48;
E_10288fc0:;
    goto L_10288fc3;
    return 0u;
}

#undef sq_debug_printf
#undef fn_10314d95
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_24
#undef l_2c
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define sqmdDMBBuildShapes(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a18, a19) ((uint32_t)(uintptr_t)(XI_SP(a11) sqmdDMBBuildShapes(((a0) == 0x10288e92u ? 1u : (a0) == 0x10288e98u ? 2u : (a0) == 0x10288ea4u ? 3u : (a0) == 0x10288ea7u ? 4u : (a0) == 0x10288eadu ? 5u : (a0) == 0x10288ec3u ? 6u : (a0) == 0x10288ed4u ? 7u : (a0) == 0x10288ee1u ? 8u : (a0) == 0x10288eeau ? 9u : (a0) == 0x10288ef5u ? 10u : (a0) == 0x10288efau ? 11u : (a0) == 0x10288f16u ? 12u : (a0) == 0x10288f1du ? 13u : (a0) == 0x10288f24u ? 14u : (a0) == 0x10288f26u ? 15u : (a0) == 0x10288f2du ? 16u : (a0) == 0x10288f2fu ? 17u : (a0) == 0x10288f36u ? 18u : (a0) == 0x10288f38u ? 19u : (a0) == 0x10288f3fu ? 20u : (a0) == 0x10288f41u ? 21u : (a0) == 0x10288f48u ? 22u : (a0) == 0x10288f4du ? 23u : (a0) == 0x10288f54u ? 24u : (a0) == 0x10288f57u ? 25u : (a0) == 0x10288f5fu ? 26u : (a0) == 0x10288f72u ? 27u : (a0) == 0x10288f75u ? 28u : (a0) == 0x10288f84u ? 29u : (a0) == 0x10288f8bu ? 30u : (a0) == 0x10288f95u ? 31u : (a0) == 0x10288fa5u ? 32u : (a0) == 0x10288fb2u ? 33u : (a0) == 0x10288fc0u ? 34u : (a0) == 0x10288fc3u ? 35u : (a0) == 0x10288fcfu ? 36u : (a0) == 0x10288fd9u ? 37u : (a0) == 0x10288fecu ? 38u : 0u), (uintptr_t)(uintptr_t)(a1), (struct o_10288e80_2 *)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (uintptr_t)(uintptr_t)(a12), (uintptr_t *)(uintptr_t)(a13), (uintptr_t *)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a15), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17), (uintptr_t *)(uintptr_t)(a18), (uintptr_t *)(uintptr_t)(a19))))
