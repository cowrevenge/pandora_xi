/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10221ed0 */
#define XI_TYPED
#include "menu_abisortw_fn_10221ed0_10221ed0.h"

/* not converted yet: CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect_10118e90.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#else
#define CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17, a19, a20, a21, a22, a23) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect)((a0), (struct CTkMenuCtrlData *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(a17), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(sp, ...) (CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect)(__VA_ARGS__)
#endif
uintptr_t menu_abisortw_fn_10221ed0(uintptr_t self, uintptr_t eax, uintptr_t ecx, uintptr_t edx, uintptr_t in_af, uintptr_t in_cf, uintptr_t in_df, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uintptr_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uintptr_t in_zf, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t field = ((struct o_10221ed0_0 *)self)->f_8;
    if (field == 0)
    {
        *out_edx = (*out_edx);
        return self;
    }
    uint16_t v54 = (uint16_t)((struct o_10221ed0_0 *)self)->f_54;
    uint16_t v38 = (uint16_t)((struct o_10221ed0_0 *)self)->f_38;
    uint16_t v30 = (uint16_t)((struct o_10221ed0_0 *)self)->f_30;
    uint16_t delta = (uint16_t)(((uint16_t)(v54 - v38)) + v30);
    uintptr_t edx_value = ((uint32_t)(*out_edx) & 0xFFFF0000u) | ((uint32_t)delta);
    *out_eax = self;
    *out_edx = edx_value;
    CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect(-8, 0x0u, field, edx_value, in_af, in_cf, in_df, (*out_eax), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_edi, in_esi, out_eax, &pnx_callee_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    return (*out_eax);
    return eax;
}

#undef CTkMenuCtrlData_CTkMenuCtrlData_SetCursolNoSelect

/* the judge's shim includes this file and calls it with 32-bit words */
#define menu_abisortw_fn_10221ed0(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a17) ((uint32_t)(uintptr_t)(XI_SP(a15) menu_abisortw_fn_10221ed0((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t)(uintptr_t)(a8), (uintptr_t)(uintptr_t)(a9), (uintptr_t)(uintptr_t)(a10), (a11), (a12), (a13), (uintptr_t)(uintptr_t)(a14), (uintptr_t *)(uintptr_t)(a16), (uintptr_t *)(uintptr_t)(a17))))
