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
void TextInputFiles_CopyPathByMode(struct o_100215c0_v96 *param_1, uintptr_t param_2, uint32_t param_3, struct x_menu_conf1 *param_4, uintptr_t in_ebp, uintptr_t in_esi, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-4)))
#else
    struct o_10005a40_v6732 l_4;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uint32_t reg_edi = 0u;
    uintptr_t reg_esi = in_esi;
    uint32_t in_edi = 0u;
    uint32_t af;
    uint32_t cf;
    uint32_t eax;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t of;
    uint32_t pf;
    uint32_t sf;
    uint32_t zf;
    if (param_1->f_8 == 3u)
    {
        goto L_101c3f6a;
    }
    eax = (uint32_t)param_1->f_8 - 3u;
    if (eax != 1u)
    {
        goto L_101c3f9d;
    }
    {
        l_4.f_0 = (uintptr_t)param_4;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-16, 0x0u, (*out_ecx), param_2, (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, param_2, (uintptr_t)(&g_1034f7e0)));
    }
    reg_edi = in_edi;
    {
        *out_eax = 1u;
        return;
    }
L_101c3f6a:;
    edi = (uintptr_t)param_4;
    eax = 0u;
    ecx = 0xffffffffu;
    cf = 0u;
    pf = PARITY(0u);
    af = 0u;
    zf = 1u;
    sf = 0u;
    of = 0u;
    while (ecx)
    {
        {
            uint8_t a = (uint8_t)eax;
            uint8_t b = *((uint8_t *)edi);
            uint8_t r = (uint8_t)(a - b);
            cf = a < b;
            of = (((a ^ b) & (a ^ r)) >> 7) & 1u;
            af = (((a ^ b) ^ r) >> 4) & 1u;
            zf = r == 0;
            sf = (r >> 7) & 1u;
            pf = PARITY(r);
        }
        edi = (uint32_t)edi + (0u ? (-1) : 1u);
        ecx--;
        if (zf)
        {
            break;
        }
    }
    if (((int32_t)((~ecx) - 1u)) < ((int32_t)param_3))
    {
        ecx = (~ecx) - 1u;
        goto L_101c3f8a;
    }
    reg_edi = in_edi;
    {
        *out_eax = 0xffffffffu;
        return;
    }
L_101c3f8a:;
    {
        l_4.f_0 = (uintptr_t)param_4;
        pnx_callee_eax = (*out_eax);
        ((uint32_t)fn_10312031(-16, 0x0u, (*out_ecx), param_2, (uintptr_t)(&g_1034f7e0), reg_ebp, (*out_edx), reg_esi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, out_ecx, out_edx, &pnx_callee_esi, param_2, (uintptr_t)(&g_1034f7e0)));
    }
L_101c3f9d:;
    reg_edi = in_edi;
    {
        *out_eax = 1u;
        return;
    }
}

#undef fn_10312031
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define TextInputFiles_CopyPathByMode(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a6) TextInputFiles_CopyPathByMode((struct o_100215c0_v96 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (struct x_menu_conf1 *)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
