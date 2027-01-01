/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1020ee20 */
#define XI_TYPED
#include "menu_arealist_fn_1020ee20_1020ee20.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"

/* not converted yet: YkWndSearchMenuZone_CloseZone */
#ifdef XI_JUDGE32
#include "YkWndSearchMenuZone_CloseZone_1020eed0.h"
#ifdef XI_STACK
#define YkWndSearchMenuZone_CloseZone(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(YkWndSearchMenuZone_CloseZone)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#else
#define YkWndSearchMenuZone_CloseZone(sp, a0, a1, a2, a4, a5, a6) ((uintptr_t)(uint32_t)(YkWndSearchMenuZone_CloseZone)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5), (uint32_t *)(uintptr_t)(a6)))
#endif
#else
extern uintptr_t YkWndSearchMenuZone_CloseZone(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndSearchMenuZone_CloseZone(sp, ...) (YkWndSearchMenuZone_CloseZone)(__VA_ARGS__)
#endif
void menu_arealist_fn_1020ee20(struct o_1020ee20_0 *param_1, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_ecx, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uint32_t in0_eax = (uint32_t)(*out_eax);
    uint32_t in_eax = in0_eax;
    uintptr_t in0_edx = (*out_edx);
    uintptr_t in_edx = in0_edx;
    uintptr_t eax;
    uintptr_t edx;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    if (param_1->f_6c == 1u)
    {
        eax = (in_eax & 0xffffff00u) | param_1->f_6c;
        goto L_1020ee2e;
    }
    eax = (in_eax & 0xffffff00u) | param_1->f_6c;
    if (((uint8_t)eax) != 2u)
    {
        goto L_1020ee46;
    }
L_1020ee2e:;
    t1 = param_1->f_20;
    if (((int16_t)t1) > 0)
    {
        goto L_1020ee46;
    }
    *out_eax = eax;
    t2 = YkWndSearchMenuZone_CloseZone(-8, (uintptr_t)param_1, in_edx, (*out_esi), &pnx_callee_eax, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    param_1->f_6d = (uint8_t)0u;
    param_1->f_6c = (uint8_t)0u;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
L_1020ee46:;
    *out_eax = eax;
    *out_edx = in_edx;
    {
        pnx_callee_eax = (*out_eax);
        t4 = (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, (*out_esi), in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, (*out_esi), (uintptr_t)(&g_10385b64), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    *out_esi = in_esi;
    *out_edx = edx;
    {
        *out_eax = eax;
        return;
    }
}

#undef YkWndSearchMenuZone_CloseZone

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_arealist_fn_1020ee20(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) menu_arealist_fn_1020ee20((struct o_1020ee20_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
