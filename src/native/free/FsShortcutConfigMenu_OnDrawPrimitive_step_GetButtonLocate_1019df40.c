/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1019df40 */
#define XI_TYPED
#include "FsShortcutConfigMenu_OnDrawPrimitive_step_GetButtonLocate_1019df40.h"

/* not converted yet: CTkMenuCtrlData_GetButtonLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#define CTkMenuCtrlData_GetButtonLocate(a0, a1, a2, a3, a4, a5, a6, a7, a9) (CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9))
#else
extern void CTkMenuCtrlData_GetButtonLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#endif
/* not converted yet: YmMenuShape_Draw */
#ifdef XI_JUDGE32
#include "YmMenuShape_Draw_1011fb60.h"
#define YmMenuShape_Draw(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a17, a18, a19, a20, a21, a22, a23, a24) (YmMenuShape_Draw)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t)(uintptr_t)(a17), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24))
#else
extern void YmMenuShape_Draw(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#endif
void FsShortcutConfigMenu_OnDrawPrimitive_step_GetButtonLocate(struct o_1019df40_0 *self, struct o_10018370_0 *arg1, uintptr_t in_ebp, uintptr_t in_ebx, void *in_edi, uintptr_t in_edx, uintptr_t in_esi, uint32_t in_fswx, uintptr_t *out_edi)
{
    uintptr_t l_24;
    uintptr_t l_20;
    uintptr_t l_1c;
    uint32_t l_18;
    uint32_t l_14;
    uintptr_t l_10;
    uintptr_t l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_c = in_esi;
    l_10 = (uintptr_t)in_edi;
    l_14 = 1u;
    l_18 = 1u;
    l_1c = (uintptr_t)arg1;
    l_20 = (uintptr_t)(&l_8);
    t1 = self->f_8;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    *out_edi = 0u;
    (CTkMenuCtrlData_GetButtonLocate(t1, (uintptr_t)(&l_8), (uintptr_t)arg1, 1u, 1u, in_ebx, 0u, in_edx, &pnx_callee_edx), 0u);
    l_14 = 0u;
    l_18 = 0u;
    l_1c = 0x80808080u;
    t2 = ((uint32_t)((int16_t)l_6)) + 4u;
    l_20 = t2;
    t3 = (uint32_t)((int16_t)l_8);
    l_24 = t3;
    (YmMenuShape_Draw(0x0u, self->f_48, t3, t2, 0x80808080u, 0u, 0u, in_ebx, (uintptr_t)in_edi, in_edx, in_esi, in_fswx, in_ebp, in_ebx, (uintptr_t)in_edi, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), pnx_callee_eax);
    *out_edi = (uintptr_t)in_edi;
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsShortcutConfigMenu_OnDrawPrimitive_step_GetButtonLocate(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) FsShortcutConfigMenu_OnDrawPrimitive_step_GetButtonLocate((struct o_1019df40_0 *)(uintptr_t)(a0), (struct o_10018370_0 *)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (void *)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (a7), (uintptr_t *)(uintptr_t)(a9))
