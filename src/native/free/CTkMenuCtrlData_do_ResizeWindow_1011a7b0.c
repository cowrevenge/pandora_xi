/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1011a7b0 */
#define XI_TYPED
#include "CTkMenuCtrlData_do_ResizeWindow_1011a7b0.h"
#include "NetCellFont_PlaceCursorObject_10118530.h"

/* not converted yet: CTkMenuCtrlData_ResizeWindow */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_ResizeWindow_1011a5a0.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_ResizeWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_ResizeWindow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#else
#define CTkMenuCtrlData_ResizeWindow(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11, a12, a13, a14, a15, a16, a18, a19, a20, a21, a22, a23, a24) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_ResizeWindow)((a0), (unsigned char *)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(a11), (uint32_t)(uintptr_t)(a12), (uint32_t)(uintptr_t)(a13), (uint32_t)(uintptr_t)(a14), (uint32_t)(uintptr_t)(a15), (uint32_t)(uintptr_t)(a16), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a18), (uint32_t *)(uintptr_t)(a19), (uint32_t *)(uintptr_t)(a20), (uint32_t *)(uintptr_t)(a21), (uint32_t *)(uintptr_t)(a22), (uint32_t *)(uintptr_t)(a23), (uint32_t *)(uintptr_t)(a24)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_ResizeWindow(uint32_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *, uintptr_t *);
#define CTkMenuCtrlData_ResizeWindow(sp, ...) (CTkMenuCtrlData_ResizeWindow)(__VA_ARGS__)
#endif
uint32_t CTkMenuCtrlData_do_ResizeWindow(struct o_1011a7b0_0 *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#else
    struct o_100013c0_t3 l_1c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uintptr_t reg_ebx = 0u;
    uintptr_t reg_ecx = (uintptr_t)self;
    uintptr_t reg_edi = in_edi;
    uintptr_t reg_esi = 0u;
    uint32_t eax;
    struct o_1011a7b0_v10 *ebx;
    uint32_t ecx;
    uintptr_t edi;
    uint32_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uintptr_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t20;
    uintptr_t t21;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    struct o_1011a7b0_v10 *t6;
    uintptr_t t7;
    uintptr_t t8;
    uint32_t t9;
    self->f_9c_4 = arg1;
    self->f_a0_4 = arg2;
    t1 = self->f_a0_2;
    t2 = self->f_9e_2;
    self->f_a4 = (uint32_t)((uint32_t)((int16_t)arg1));
    t3 = ((uint32_t)((int16_t)t1)) - ((uint32_t)((int16_t)arg1));
    t4 = self->f_a2_2;
    self->f_ac = t3;
    self->f_a8 = (uint32_t)((uint32_t)((int16_t)t2));
    t5 = ((uint32_t)((int16_t)t4)) - ((uint32_t)((int16_t)t2));
    t6 = self->f_4;
    self->f_b0 = t5;
    self->f_b4_4 = 0u;
    self->f_b8 = 0u;
    if (t6 != 0)
    {
        eax = (arg1 & 0xffff0000u) | t1;
        ecx = (((uint32_t)((int16_t)arg1)) & 0xffff0000u) | t4;
        ebx = t6;
        edi = (in_edi & 0xffff0000u) | t2;
        goto L_1011a828;
    }
    eax = (arg1 & 0xffff0000u) | t1;
    *out_edx = (in_edx & 0xffff0000u) | ((uint16_t)arg1);
    return eax & 0xffffff00u;
L_1011a828:;
    t7 = eax - ((in_edx & 0xffff0000u) | ((uint16_t)arg1));
    t8 = (in_edx & 0xffff0000u) | ((uint16_t)arg1);
    t9 = ((uint32_t)((int16_t)ebx->f_16)) - ((uint32_t)((int16_t)ebx->f_12));
    self->f_b4_4 = t9;
    *out_eax = t7;
    *out_edx = t8;
    {
        l_1c.f_0 = 1u;
        pnx_callee_eax = (*out_eax);
        t10 = CTkMenuCtrlData_ResizeWindow(-48, 0x0u, (uintptr_t)self, ecx - (uint32_t)edi, 1u, 0u, t8, edi, t7, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, reg_ebp, reg_ebx, reg_edi, reg_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi);
    }
    t11 = (*out_edx);
    t12 = ((uint32_t)t10 & 0xffff0000u) | self->f_b4_2;
    (XI_AT(-28) NetCellFont_PlaceCursorObject((struct o_10118530_0 *)self, t12, t12, t11, &pnx_callee_eax, &reg_ecx, out_edx));
    t13 = self->f_b4_4;
    ((struct o_10022fd0_0 *)self->f_88)->f_10 = t13;
    t14 = self->f_b0;
    ((struct o_10022fd0_0 *)self->f_88)->f_c = t14;
    t15 = self->f_b8;
    ((struct o_10022fd0_0 *)self->f_88)->f_14 = t15;
    t16 = (uint32_t)((int16_t)self->f_9e_2);
    t17 = self->f_88;
    t18 = self->f_a0_2;
    ((struct o_10022fd0_0 *)t17)->f_4 = t16;
    t19 = ((uint32_t)((int16_t)t18)) - 6u;
    ((struct o_10022fd0_0 *)t17)->f_0 = t19;
    t20 = self->f_b0;
    t21 = self->f_88;
    ((struct o_10022fd0_0 *)t21)->f_8 = t20;
    self->f_9b = (uint8_t)1u;
    *out_edx = t19;
    return ((uint32_t)t21 & 0xffffff00u) | 1u;
}

#undef CTkMenuCtrlData_ResizeWindow
#undef l_1c

/* the judge's shim includes this file and calls it with 32-bit words */
#define CTkMenuCtrlData_do_ResizeWindow(a0, a1, a2, a3, a4, a5, a6, a7) (XI_SP(a5) CTkMenuCtrlData_do_ResizeWindow((struct o_1011a7b0_0 *)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7)))
