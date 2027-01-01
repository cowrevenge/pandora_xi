/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101def10 */
#define XI_TYPED
#include "YkWndBlackMain_YkWndBlackMain_OpenBlack_101def10.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"
#include "get_font_by_index_101c8c30.h"

/* not converted yet: YkWndBlackMain_YkWndBlackMain_MakeList */
#ifdef XI_JUDGE32
#include "YkWndBlackMain_YkWndBlackMain_MakeList_101decc0.h"
#ifdef XI_STACK
#define YkWndBlackMain_YkWndBlackMain_MakeList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (YkWndBlackMain_YkWndBlackMain_MakeList)((a0), (struct YkWndBlackMain *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#else
#define YkWndBlackMain_YkWndBlackMain_MakeList(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14, a15, a16, a17, a18) (YkWndBlackMain_YkWndBlackMain_MakeList)((a0), (struct YkWndBlackMain *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18))
#endif
#else
extern void YkWndBlackMain_YkWndBlackMain_MakeList(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define YkWndBlackMain_YkWndBlackMain_MakeList(sp, ...) (YkWndBlackMain_YkWndBlackMain_MakeList)(__VA_ARGS__)
#endif
/* not converted yet: YkWndBlackMain_CloseBlack */
#ifdef XI_JUDGE32
#include "YkWndBlackMain_CloseBlack_101def70.h"
#ifdef XI_STACK
#define YkWndBlackMain_CloseBlack(sp, a0, a1, a2, a4, a5) (YkWndBlackMain_CloseBlack)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#else
#define YkWndBlackMain_CloseBlack(sp, a0, a1, a2, a4, a5) (YkWndBlackMain_CloseBlack)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a4), (uint32_t *)(uintptr_t)(a5))
#endif
#else
extern void YkWndBlackMain_CloseBlack(uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *);
#define YkWndBlackMain_CloseBlack(sp, ...) (YkWndBlackMain_CloseBlack)(__VA_ARGS__)
#endif
void YkWndBlackMain_YkWndBlackMain_OpenBlack(struct o_101def10_0 *self, uintptr_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uintptr_t in_edx, uint32_t in_esi, uint32_t in_zf, uintptr_t *out_ecx, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_eax = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = in_esi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    struct o_10095900_v517 **t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    *out_edx = in_edx;
    YkWndBlackMain_CloseBlack(-8, (uintptr_t)self, (*out_edx), reg_esi, out_edx, &pnx_callee_esi);
    t1 = 0u;
    t2 = (*out_ecx);
    t3 = (*out_edx);
    *out_edx = t3;
    t4 = (get_font_by_index(1u, &pnx_callee_eax), ((struct o_10095900_v517 **)pnx_callee_eax));
    t5 = (*out_edx);
    t6 = (*t4)->f_12c;
    self->f_58 = t6;
    self->f_34 = t6;
    self->f_49 = (uint8_t)1u;
    t7 = (uint32_t)YkWndList_SetLine((struct o_101f6700_0 *)self, 0xfu, t6);
    t8 = (*out_edx);
    self->f_16 = (uint16_t)1u;
    self->f_30 = (uintptr_t)(&g_1037f194);
    self->f_26 = (uint16_t)0x10u;
    {
        pnx_callee_eax = reg_eax;
        t9 = (YkWndBlackMain_YkWndBlackMain_MakeList(-8, 0x0u, (uintptr_t)self, reg_ebp, reg_ebx, reg_edi, t8, reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi), pnx_callee_eax);
    }
    t10 = (*out_edx);
    {
        pnx_callee_eax = reg_eax;
        (XI_AT(-20) CTkMenuMng_CreateDrawMenu(0u, (struct o_1015e350_1 *)(&g_10621838), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, (struct o_1015e350_1 *)reg_edi, reg_esi, (uintptr_t)(&g_1037f1ac), 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    return;
}

#undef YkWndBlackMain_YkWndBlackMain_MakeList
#undef YkWndBlackMain_CloseBlack

/* the judge's shim includes this file and calls it with 32-bit words */
#define YkWndBlackMain_YkWndBlackMain_OpenBlack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) YkWndBlackMain_YkWndBlackMain_OpenBlack((struct o_101def10_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
