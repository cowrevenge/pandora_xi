/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101997a0 */
#define XI_TYPED
#include "FsWindowConfigMenuSubB_OnDrawPrimitive_101997a0.h"
#include "FsGameConfigMenu_do_DrawButtonShape_10196b80.h"

/* not converted yet: FsConfigMenu_DrawButtonShape */
#ifdef XI_JUDGE32
#include "FsConfigMenu_DrawButtonShape_10196a20.h"
#ifdef XI_STACK
#define FsConfigMenu_DrawButtonShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(FsConfigMenu_DrawButtonShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#else
#define FsConfigMenu_DrawButtonShape(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a11, a12, a13) ((uintptr_t)(uint32_t)(FsConfigMenu_DrawButtonShape)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a11), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13)))
#endif
#else
extern uintptr_t FsConfigMenu_DrawButtonShape(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsConfigMenu_DrawButtonShape(sp, ...) (FsConfigMenu_DrawButtonShape)(__VA_ARGS__)
#endif
/* not converted yet: FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a */
#ifdef XI_JUDGE32
#include "FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a_10199e00.h"
#ifdef XI_STACK
#define FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14) (FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14) (FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a(sp, ...) (FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a)(__VA_ARGS__)
#endif
/* not converted yet: FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate */
#ifdef XI_JUDGE32
#include "FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_10199ea0.h"
#ifdef XI_STACK
#define FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14) (FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#else
#define FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a12, a13, a14) (FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(a8), (uint32_t)(uintptr_t)(a9), (uint32_t)(uintptr_t)(a10), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a12), (uint32_t *)(uintptr_t)(a13), (uint32_t *)(uintptr_t)(a14))
#endif
#else
extern void FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *, uintptr_t *, uintptr_t *);
#define FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate(sp, ...) (FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate)(__VA_ARGS__)
#endif
uintptr_t FsWindowConfigMenuSubB_OnDrawPrimitive(uint32_t pnx_entry, struct o_101997a0_1 *self, uint32_t in_esi, struct o_101997a0_1 *machine_esi, uintptr_t *out_eax, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_4 (*(uint32_t *)(uintptr_t)(xi_my + (-4)))
#else
    uint32_t l_4;
#endif
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    double pnx_callee_st[8] = {0.0};
    uint32_t pnx_callee_top = 0u;
    uintptr_t eax = (*out_eax);
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t10;
    uint32_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t16;
    uintptr_t t17;
    uintptr_t t2;
    uintptr_t t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    switch (pnx_entry)
    {
        case 1:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101997b0;
        case 2:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101997cc;
        case 3:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101997e9;
        case 4:
            eax = (*out_eax);
            edx = (*out_edx);
            self = machine_esi;
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101997f4;
        case 5:
            eax = (*out_eax);
            edx = (*out_edx);
            in_esi = l_4;
            *out_esi = l_4;
            goto E_101997ff;
        default:
            break;
    }
E_101997a0:;
    t1 = self->f_38;
    *out_eax = t1;
    t2 = FsConfigMenu_DrawButtonShape(-20, (uintptr_t)self, t1, 1u, 2u, eax, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_edi, out_edx);
    eax = t2;
E_101997b0:;
    t3 = self->f_2c;
    t4 = self->f_28;
    t5 = ((uint32_t)eax & 0xffffff00u) | (self->f_21 == 1u);
    t6 = (uint32_t)((uint32_t)((XI_AT(-28) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t3, 0x64u, 5u, t5, t4, pnx_callee_st, &pnx_callee_top, 0u)), 0u));
    eax = t6;
E_101997cc:;
    t7 = self->f_2c;
    t8 = self->f_24;
    t9 = ((uint32_t)eax & 0xffffff00u) | (self->f_20 == 1u);
    *out_edx = ((uint32_t)t8 & 0xffffff00u) | self->f_20;
    t10 = self->f_20;
    t11 = (uint32_t)((uint32_t)((XI_AT(-28) FsGameConfigMenu_do_DrawButtonShape((struct o_10196b80_0 *)self, t7, 0x1bu, 6u, t9, t8, pnx_callee_st, &pnx_callee_top, 0u)), 0u));
    t12 = (*out_edx);
    eax = t11;
    edx = t12;
E_101997e9:;
    t13 = self->f_3c;
    *out_eax = eax;
    t14 = (FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a(-12, (uintptr_t)self, 0u, 0u, 0u, edx, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    eax = t14;
E_101997f4:;
    t15 = self->f_40;
    *out_eax = eax;
    t16 = (FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate(-12, (uintptr_t)self, 0u, 0u, 0u, t15, 0u, 0u, 0u, 0u, 0u, 0u, out_eax, &pnx_callee_ecx, out_edx), (*out_eax));
    t17 = (*out_edx);
    eax = t16;
    edx = t17;
E_101997ff:;
    *out_esi = in_esi;
    *out_edx = edx;
    return eax;
}

#undef FsConfigMenu_DrawButtonShape
#undef FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate_a
#undef FsWindowConfigMenuSubB_OnDrawPrimitive_step_GetButtonLocate
#undef l_4

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenuSubB_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7) ((uint32_t)(uintptr_t)(XI_SP(a4) FsWindowConfigMenuSubB_OnDrawPrimitive(((a0) == 0x101997b0u ? 1u : (a0) == 0x101997ccu ? 2u : (a0) == 0x101997e9u ? 3u : (a0) == 0x101997f4u ? 4u : (a0) == 0x101997ffu ? 5u : 0u), (struct o_101997a0_1 *)(uintptr_t)(a1), (a2), (struct o_101997a0_1 *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a5), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7))))
