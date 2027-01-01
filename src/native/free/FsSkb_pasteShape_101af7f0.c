/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101af7f0 */
#define XI_TYPED
#include "FsSkb_pasteShape_101af7f0.h"
#include "FsSkb_FsSkb_paste_shape_item_101af6f0.h"

/* not converted yet: CTkMenuCtrlData_GetButtonLocate */
#ifdef XI_JUDGE32
#include "CTkMenuCtrlData_GetButtonLocate_10118900.h"
#ifdef XI_STACK
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)(xi_my + (sp)), (uint32_t *)(uintptr_t)(a9)))
#else
#define CTkMenuCtrlData_GetButtonLocate(sp, a0, a1, a2, a3, a4, a5, a6, a7, a9) ((uintptr_t)(uint32_t)(CTkMenuCtrlData_GetButtonLocate)((unsigned char *)(uintptr_t)(a0), (uint32_t)(uintptr_t)(a1), (uint32_t)(uintptr_t)(a2), (uint32_t)(uintptr_t)(a3), (uint32_t)(uintptr_t)(a4), (uint32_t)(uintptr_t)(a5), (uint32_t)(uintptr_t)(a6), (uint32_t)(uintptr_t)(a7), (uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00), (uint32_t *)(uintptr_t)(a9)))
#endif
#else
extern uintptr_t CTkMenuCtrlData_GetButtonLocate(uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t, uintptr_t *);
#define CTkMenuCtrlData_GetButtonLocate(sp, ...) (CTkMenuCtrlData_GetButtonLocate)(__VA_ARGS__)
#endif
uintptr_t FsSkb_pasteShape(struct o_101af7f0_0 *self, uintptr_t arg1, uint32_t arg2, uint32_t in_ebx, uintptr_t in_edi, uintptr_t in_edx, uint32_t in_esi, uintptr_t *out_ebx, uintptr_t *out_ecx, uintptr_t *out_edi, uintptr_t *out_edx)
{
    XI_ENTER
#ifdef XI_STACK
#define l_28 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-40)))
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(struct o_10015cb0_v964 *)(uintptr_t)(xi_my + (-8)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10010020_4 l_28;
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_10010020_4 l_14;
    struct o_100013c0_t3 l_10;
    struct o_100013c0_t3 l_c;
    struct o_10015cb0_v964 l_8;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t reg_ebp = 0u;
    uint32_t reg_esi = in_esi;
    uintptr_t eax;
    uintptr_t ebx;
    uint32_t edi;
    uintptr_t edx;
    struct o_10118980_0 *t1;
    uintptr_t t2;
    uint32_t t3;
    uintptr_t t4;
    uint32_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    l_c.f_0 = in_ebx;
    l_10.f_0 = in_esi;
    l_14.f_0 = in_edi;
    t1 = self->f_8;
    t2 = arg1;
    l_8.f_0_2 = (uint16_t)0u;
    ((struct o_10015cb0_v964 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_2 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 1u;
    l_20.f_0 = t2;
    l_24.f_0 = (uintptr_t)(&l_8);
    *out_ebx = t2;
    *out_edi = ((uint32_t)in_edi & 0xffff0000u) | t1->f_4c;
    t3 = t1->f_4c;
    CTkMenuCtrlData_GetButtonLocate(-40, (uintptr_t)t1, 1u, (uintptr_t)(&l_8), t2, 1u, (*out_ebx), (*out_edi), in_edx, out_edx);
    t4 = (*out_edx);
    edx = t4;
    ebx = t2;
    edi = ((uint32_t)in_edi & 0xffff0000u) | t3;
    l_18.f_0 = 0x80808080u;
    t5 = ((uint32_t)edx & 0xffffff00u) | ((uint32_t)((int16_t)edi) == ebx);
    l_1c.f_0 = t5;
    t6 = (*self->f_18)[(int32_t)arg2];
    l_20.f_0 = t6;
    t7 = ((struct o_10015cb0_v964 *)((unsigned char *)&l_8.f_0_4 + 2))->f_0_4 + 1u;
    l_24.f_0 = t7;
    t8 = l_8.f_0_4 + 1u;
    l_28.f_0 = t8;
    t9 = (XI_AT(-44) FsSkb_FsSkb_paste_shape_item(t5, 0x80808080u, t8, t7, t6, reg_ebp, (*out_ebx), (*out_edi), (*out_edx), reg_esi, 0u, t6));
    eax = t9;
    *out_ebx = l_c.f_0;
    reg_esi = l_10.f_0;
    *out_edi = l_14.f_0;
    return eax;
}

#undef CTkMenuCtrlData_GetButtonLocate
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_28
#undef l_4
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsSkb_pasteShape(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9, a10, a11) ((uint32_t)(uintptr_t)(XI_SP(a7) FsSkb_pasteShape((struct o_101af7f0_0 *)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a1), (a2), (a3), (uintptr_t)(uintptr_t)(a4), (uintptr_t)(uintptr_t)(a5), (a6), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9), (uintptr_t *)(uintptr_t)(a10), (uintptr_t *)(uintptr_t)(a11))))
