/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10002b20 */
#define XI_TYPED
#include "parse_sound_command_line_10002b20.h"
#include "Allocator_Generic_10311bfb.h"
#include "AppMainLoop_FindTokenCopyDefault_10001f20.h"
#include "fn_10311ef0_10311ef0.h"
#include "registry_save_pad_config_wrapper_wrapper_10002790.h"

/* not converted yet: fn_10312031 */
#ifdef XI_JUDGE32
#include "fn_10312031_10312031.h"
#ifdef XI_STACK
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)xi_up(xi_my + (sp), (uint32_t[]){__VA_ARGS__}, sizeof((uint32_t[]){__VA_ARGS__}) / 4), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define fn_10312031(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9, a10, a11, a12, a13, ...) ((uintptr_t)(uint32_t)(fn_10312031)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((uint32_t[0x2000]){[0x1f01] = __VA_ARGS__} + 0x1f00), (uint32_t *)(uintptr_t)(a9), (uint32_t *)(uintptr_t)(a10), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t fn_10312031(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, ...);
#define fn_10312031(sp, ...) (fn_10312031)(__VA_ARGS__)
#endif
uintptr_t parse_sound_command_line(uint32_t pnx_entry, void *self, uintptr_t in_ebp, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_214 (*(uintptr_t *)(uintptr_t)(xi_my + (-532)))
#define l_210 (*(uintptr_t *)(uintptr_t)(xi_my + (-528)))
#define l_20c (*(uintptr_t *)(uintptr_t)(xi_my + (-524)))
#define l_208 (*(uintptr_t *)(uintptr_t)(xi_my + (-520)))
#define l_204 (*(uintptr_t *)(uintptr_t)(xi_my + (-516)))
#define l_200 (*(struct x_menu_conf1 *)(uintptr_t)(xi_my + (-512)))
#define l_100 (*(struct x_YmMcb *)(uintptr_t)(xi_my + (-256)))
#else
    uintptr_t l_214;
    uintptr_t l_210;
    uintptr_t l_20c;
    uintptr_t l_208;
    uintptr_t l_204;
    struct x_menu_conf1 l_200;
    struct x_YmMcb l_100;
#endif
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uintptr_t t10;
    uint32_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uint32_t t5;
    uint32_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10002b30;
        case 2:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10002b37;
        case 3:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10002b3e;
        case 4:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10002b47;
        case 5:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10002b50;
        case 6:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10002b63;
        case 7:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10002b77;
        case 8:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10002b89;
        case 9:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10002b90;
        case 10:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10002ba2;
        case 11:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10002ba9;
        case 12:
            eax = (*out_eax);
            ecx = (*out_ecx);
            edx = (*out_edx);
            goto E_10002bb3;
        default:
            break;
    }
E_10002b20:;
    l_204 = 0xb4u;
    t1 = (XI_AT(-520) Allocator_Generic(XI_ROOM(0xb4u), out_eax, out_ecx, out_edx));
    t2 = (uint32_t)(*out_edx);
    eax = t1;
    edx = t2;
E_10002b30:;
    if (eax == 0)
    {
        goto L_10002b50;
    }
E_10002b37:;
    *out_eax = eax;
    *out_edx = edx;
    t3 = ((XI_AT(-516) registry_save_pad_config_wrapper_wrapper((struct o_10002790_0 *)eax, (struct o_10002790_1 *)in_esi, out_eax, out_ecx, out_edx, &pnx_callee_esi)), (*out_eax));
    t4 = (*out_ecx);
    t5 = (uint32_t)(*out_edx);
    eax = t3;
    ecx = t4;
    edx = t5;
E_10002b3e:;
    g_103d3cb8 = eax;
    if (eax != 0)
    {
        goto L_10002b63;
    }
E_10002b47:;
    return (uint32_t)eax & 0xffffff00u;
L_10002b50:;
E_10002b50:;
    g_103d3cb8 = 0u;
    return (uint32_t)eax & 0xffffff00u;
L_10002b63:;
E_10002b63:;
    l_204 = (uintptr_t)(&g_1034f498);
    l_208 = (uintptr_t)(&g_1034f48c);
    l_20c = (uintptr_t)(&l_200);
    *out_eax = (uintptr_t)(&l_200);
    t6 = ((uint32_t)fn_10312031(-528, 0x0u, (*out_ecx), (uintptr_t)(&l_200), (uintptr_t)(&g_1034f48c), in_ebp, edx, in_esi, in_esi, out_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&l_200), (uintptr_t)(&g_1034f48c)));
    eax = t6;
E_10002b77:;
    l_210 = (uintptr_t)(&l_100);
    l_214 = (uintptr_t)(&l_200);
    *out_eax = eax;
    *out_ecx = (uintptr_t)(&l_100);
    *out_edx = (uintptr_t)(&l_200);
    t7 = ((XI_AT(-536) AppMainLoop_FindTokenCopyDefault(&l_200, (uintptr_t)(&l_100), out_eax, out_ecx, out_edx)), (*out_eax));
    t8 = (*out_ecx);
    t9 = (*out_edx);
    eax = t7;
    ecx = t8;
    edx = t9;
E_10002b89:;
    if (eax != 0)
    {
    E_10002b90:;
        l_204 = (uintptr_t)(&g_1034f488);
        l_208 = (uintptr_t)(&l_100);
        t10 = (XI_AT(-524) fn_10311ef0(0u, (struct x_menu_conf1 *)(&l_100), (struct o_101cf110_v257 *)(&g_1034f488), (uintptr_t)(&l_100), (struct x_menu_conf1 *)in_edi, edx, (struct x_menu_conf1 *)in_esi, (uintptr_t)(&l_100), &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
        eax = t10;
    E_10002ba2:;
        if (eax != 0)
        {
        E_10002ba9:;
            g_10456a88 = 0u;
        }
    }
E_10002bb3:;
    return ((uint32_t)eax & 0xffffff00u) | 1u;
    return eax;
}

#undef fn_10312031
#undef l_100
#undef l_200
#undef l_204
#undef l_208
#undef l_20c
#undef l_210
#undef l_214

/* the judge's shim includes this file and calls it with 32-bit words */
#define parse_sound_command_line(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) ((uint32_t)(uintptr_t)(XI_SP(a6) parse_sound_command_line(((a0) == 0x10002b30u ? 1u : (a0) == 0x10002b37u ? 2u : (a0) == 0x10002b3eu ? 3u : (a0) == 0x10002b47u ? 4u : (a0) == 0x10002b50u ? 5u : (a0) == 0x10002b63u ? 6u : (a0) == 0x10002b77u ? 7u : (a0) == 0x10002b89u ? 8u : (a0) == 0x10002b90u ? 9u : (a0) == 0x10002ba2u ? 10u : (a0) == 0x10002ba9u ? 11u : (a0) == 0x10002bb3u ? 12u : 0u), (void *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9))))
