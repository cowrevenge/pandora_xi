/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c3f40 */
#define XI_TYPED
#include "TextInputFiles_CopyPathByMode_101c3f40.h"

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
void TextInputFiles_CopyPathByMode(struct o_101c3f40_0 *param_1, uintptr_t param_2, uint32_t param_3, struct x_menu_conf1 *param_4, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    char cVar1;
    uint32_t uVar2;
    uintptr_t pcVar3;
    if (((int32_t)param_1->f_8) == 3)
    {
        uVar2 = 0xffffffff;
        pcVar3 = (uintptr_t)param_4;
        do
        {
            if (uVar2 == 0)
            {
                break;
            }
            uVar2 = uVar2 - 1;
            cVar1 = *((uint8_t *)pcVar3);
            pcVar3 = (uintptr_t)(((uint8_t *)pcVar3) + (1));
        }
        while (cVar1 != '\0');
        if (param_3 <= ((int)((~uVar2) - 1)))
        {
            *out_eax = 0xffffffff;
            return;
        }
        *out_eax = ((uint32_t)fn_10312031(-16, 0x0u, param_2, (uintptr_t)(&g_1034f7e0), (uintptr_t)(&g_1034f7e0), in_ebp, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1034f7e0), (uintptr_t)(&g_1034f7e0)));
    }
    else
    {
        if (((int32_t)param_1->f_8) == 4)
        {
            *out_eax = ((uint32_t)fn_10312031(-16, 0x0u, param_2, (uintptr_t)(&g_1034f7e0), (uintptr_t)(&g_1034f7e0), in_ebp, (*out_edx), in_esi, in_esi, out_eax, &pnx_callee_ebp, &pnx_callee_ecx, out_edx, &pnx_callee_esi, (uintptr_t)(&g_1034f7e0), (uintptr_t)(&g_1034f7e0)));
            *out_eax = 1;
            return;
        }
    }
    *out_eax = 1;
    return;
}

#undef fn_10312031

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CopyPathByMode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) TextInputFiles_CopyPathByMode((struct o_101c3f40_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
