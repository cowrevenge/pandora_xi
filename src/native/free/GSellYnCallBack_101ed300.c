/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101ed300 */
#define XI_TYPED
#include "GSellYnCallBack_101ed300.h"
#include "CTkItemCtrl_Open_1013a870.h"

/* not converted yet: CTkItemData_GetItemDataMenber */
#ifdef XI_JUDGE32
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"
#ifdef XI_STACK
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#else
#define CTkItemData_GetItemDataMenber(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a13, a14, a15, a16, a17, a18, a19) ((uintptr_t)(uint32_t)(CTkItemData_GetItemDataMenber)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14), (uint32_t *)(uintptr_t)(a15), (uint32_t *)(uintptr_t)(a16), (uint32_t *)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19)))
#endif
#else
extern uintptr_t CTkItemData_GetItemDataMenber(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkItemData_GetItemDataMenber(sp, ...) (CTkItemData_GetItemDataMenber)(__VA_ARGS__)
#endif
uint32_t GSellYnCallBack(struct o_101ed300_0 *self, uint32_t arg1, uintptr_t in_eax, uint32_t in_ebp, uintptr_t in_ebx, uint32_t in_edi, uint32_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = in_ebp;
    uintptr_t reg_ebx = in_ebx;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    struct o_101ed300_v11 *esi;
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t2;
    uintptr_t t3;
    struct o_1000fe50_1 *t4;
    uintptr_t t5;
    uintptr_t t6;
    uint32_t t7;
    uintptr_t t8;
    uintptr_t t9;
    if (self->f_8 == 0)
    {
        eax = in_eax;
        edx = (uintptr_t)self->f_8;
        goto L_101ed384;
    }
    edx = (uintptr_t)self->f_8;
    if (((int32_t)((uint8_t)arg1)) >= ((int16_t)self->f_4))
    {
        eax = (uint32_t)((int16_t)self->f_4);
        goto L_101ed384;
    }
    if (((struct o_101ed300_v5 *)edx)->a_48[(uint8_t)arg1].f_0 == 0)
    {
        eax = (((uint8_t)arg1) * 8u) - ((uint8_t)arg1);
        goto L_101ed384;
    }
    esi = ((struct o_101ed300_v5 *)edx)->a_48[(uint8_t)arg1].f_0;
    *out_edx = esi->f_0;
    t1 = esi->f_0;
    t2 = CTkItemData_GetItemDataMenber(-16, 0x0u, (uintptr_t)g_10621808, t1, (*out_eax), reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    t3 = (*out_edx);
    if (t2 == 0)
    {
        eax = t2;
        edx = t3;
        goto L_101ed384;
    }
    eax = t2;
    *out_eax = eax;
    *out_edx = (uintptr_t)self->f_0;
    t4 = self->f_0;
    t5 = XI_CALL_AT(-8, (uintptr_t)t4->f_20, 0x12u, (uintptr_t)0u, (uintptr_t)self, (uintptr_t)0u, 2u, (uintptr_t)esi, (uintptr_t)eax);
    t6 = (*out_edx);
    if (t5 == 0)
    {
        eax = t5;
        edx = t6;
        goto L_101ed384;
    }
    eax = t5;
    edx = t6;
    if (eax == 0x80404040u)
    {
        goto L_101ed384;
    }
    self->f_10 = (uint8_t)1u;
    t7 = esi->f_2;
    self->f_11 = (uint8_t)((uint8_t)t7);
    t8 = esi->f_4;
    *out_eax = ((uint32_t)eax & 0xffffff00u) | t7;
    *out_edx = edx;
    t9 = (XI_AT(-32) CTkItemCtrl_Open(0u, (struct o_1013a870_1 *)g_10578200, (uintptr_t)esi, 0u, 1u, t8, (uintptr_t)c_101ed390, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, &pnx_callee_ebx, &reg_ecx, &pnx_callee_esi));
    t10 = (*out_edx);
    *out_edx = t10;
    return ((uint32_t)t9 & 0xffffff00u) | 1u;
L_101ed384:;
    *out_edx = edx;
    return (uint32_t)eax & 0xffffff00u;
}

#undef CTkItemData_GetItemDataMenber

/* the judge's shim includes this file and calls it with 32-bit words */
#define GSellYnCallBack(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a7) GSellYnCallBack((struct o_101ed300_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (a3), (uintptr_t)(uintptr_t)(a4), (a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
