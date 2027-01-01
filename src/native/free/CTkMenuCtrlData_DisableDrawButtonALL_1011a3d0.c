/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a3d0 */
#define XI_TYPED
#include "CTkMenuCtrlData_DisableDrawButtonALL_1011a3d0.h"

/* not converted yet: CTkMenuCtrlData_DisableDrawButton */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_DisableDrawButton_101192b0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_DisableDrawButton(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_DisableDrawButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a5)))
#else
#define CTkMenuCtrlData_DisableDrawButton(sp, a0, a1, a2, a3, a5) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_DisableDrawButton)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a5)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_DisableDrawButton(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_DisableDrawButton(sp, ...) (CTkMenuCtrlData_DisableDrawButton)(__VA_ARGS__)
#endif
uintptr_t CTkMenuCtrlData_DisableDrawButtonALL(struct o_101190f0_0 *self, uintptr_t in_eax, uintptr_t in_edi, uintptr_t in_edx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
    uint32_t reg_esi = 0u;
    uint32_t in_esi = 0u;
    uintptr_t eax;
    uintptr_t edx;
    uintptr_t esi;
    uint32_t t1;
    uintptr_t t2;
    t1 = self->f_58;
    if (((int16_t)t1) < 1)
    {
        eax = in_eax;
        goto L_1011a3f2;
    }
    eax = in_eax;
    edx = in_edx;
    esi = 1u;
L_1011a3df:;
    *out_edi = (uintptr_t)self;
    CTkMenuCtrlData_DisableDrawButton(-20, (uintptr_t)self, esi, 0u, edx, out_edx);
    t2 = (*out_edx);
    edx = t2;
    if (((int32_t)((uint32_t)esi + 1u)) <= ((int16_t)self->f_58))
    {
        eax = (uint32_t)((int16_t)self->f_58);
        esi = (uint32_t)esi + 1u;
        goto L_1011a3df;
    }
    eax = (uint32_t)((int16_t)self->f_58);
L_1011a3f2:;
    reg_esi = in_esi;
    *out_edi = in_edi;
    return eax;
}

#undef CTkMenuCtrlData_DisableDrawButton

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_DisableDrawButtonALL(a0, a1, a2, a3, a4, a5, a6) ((uint32_t)(uintptr_t)(XI_SP(a4) CTkMenuCtrlData_DisableDrawButtonALL((struct o_101190f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6))))
