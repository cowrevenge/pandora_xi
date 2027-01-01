/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10199630 */
#define XI_TYPED
#include "FsWindowConfigMenu_OnDrawPrimitive_10199630.h"
#include "YmMenuShape_Draw_1011fb60.h"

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
void FsWindowConfigMenu_OnDrawPrimitive(struct o_10199630_0 *self, uint32_t arg1, uintptr_t in_ebp, uintptr_t in_ebx, uintptr_t in_edi, uint32_t in_edx, uintptr_t in_esi, uintptr_t in_fswx, uintptr_t *out_edi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_24 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-36)))
#define l_20 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-32)))
#define l_1c (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-28)))
#define l_18 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-24)))
#define l_14 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-20)))
#define l_10 (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-16)))
#define l_c (*(struct o_10010020_4 *)(uintptr_t)(xi_my + (-12)))
#define l_8 (*(uint16_t *)(uintptr_t)(xi_my + (-8)))
#define l_6 (*(uint16_t *)(uintptr_t)(xi_my + (-6)))
#define l_4 (*(uint16_t *)(uintptr_t)(xi_my + (-4)))
#define l_2 (*(uint16_t *)(uintptr_t)(xi_my + (-2)))
#else
    struct o_10010020_4 l_24;
    struct o_10010020_4 l_20;
    struct o_100013c0_t3 l_1c;
    struct o_100013c0_t3 l_18;
    struct o_100013c0_t3 l_14;
    struct o_10010020_4 l_10;
    struct o_10010020_4 l_c;
    uint16_t l_8;
    uint16_t l_6;
    uint16_t l_4;
    uint16_t l_2;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_edx = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t eax;
    uintptr_t edx = in_edx;
    uintptr_t loc_1c;
    uint32_t t1;
    uintptr_t t2;
    uintptr_t t3;
    l_c.f_0 = in_esi;
    l_10.f_0 = in_edi;
    l_8 = (uint16_t)0u;
    l_6 = (uint16_t)0u;
    l_4 = (uint16_t)0u;
    l_2 = (uint16_t)0u;
    if (arg1 > 7u)
    {
        goto L_101996c1;
    }
    switch (arg1)
    {
        case 0:
            goto L_1019965d;
        case 1:
            goto L_1019966a;
        case 2:
            goto L_10199672;
        case 3:
            goto L_1019967f;
        case 4:
            goto L_1019968c;
        case 5:
            goto L_10199694;
        case 6:
            goto L_101996a1;
        case 7:
            goto L_101996ae;
        default:
            XI_TRAP(0x199656u, "switch");
    }
    return;
L_1019965d:;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 7u;
    l_20.f_0 = (uintptr_t)(&l_8);
    eax = (uintptr_t)(&l_8);
    edx = in_edx;
    loc_1c = 7u;
L_101996b9:;
    *out_edi = 0u;
    (CTkMenuCtrlData_GetButtonLocate(-36, self->f_8, 1u, (uintptr_t)(&l_8), loc_1c, 1u, in_ebx, 0u, edx, &pnx_callee_edx), 0u);
L_101996c1:;
    l_14.f_0 = 0u;
    l_18.f_0 = 0u;
    l_1c.f_0 = 0x80808080u;
    t2 = ((uint32_t)((int16_t)l_6)) + 4u;
    l_20.f_0 = t2;
    t3 = (uint32_t)((int16_t)l_8);
    l_24.f_0 = t3;
    (XI_AT(-40) YmMenuShape_Draw(0u, self->f_28, 0u, t3, t2, 0x80808080u, 0u, in_ebx, in_edi, edx, in_esi, in_fswx, in_ebp, in_ebx, in_edi, in_esi, 0u, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    *out_edi = in_edi;
    return;
L_1019966a:;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 8u;
    loc_1c = 8u;
L_101996b4:;
    l_20.f_0 = (uintptr_t)(&l_8);
    eax = arg1;
    edx = in_edx;
    goto L_101996b9;
L_10199672:;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 9u;
    l_20.f_0 = (uintptr_t)(&l_8);
    eax = arg1;
    edx = (uintptr_t)(&l_8);
    loc_1c = 9u;
    goto L_101996b9;
L_1019967f:;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 0xau;
    l_20.f_0 = (uintptr_t)(&l_8);
    eax = (uintptr_t)(&l_8);
    edx = in_edx;
    loc_1c = 0xau;
    goto L_101996b9;
L_1019968c:;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 0xbu;
    loc_1c = 0xbu;
    goto L_101996b4;
L_10199694:;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 0xcu;
    l_20.f_0 = (uintptr_t)(&l_8);
    eax = arg1;
    edx = (uintptr_t)(&l_8);
    loc_1c = 0xcu;
    goto L_101996b9;
L_101996a1:;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 0xdu;
    l_20.f_0 = (uintptr_t)(&l_8);
    eax = (uintptr_t)(&l_8);
    edx = in_edx;
    loc_1c = 0xdu;
    goto L_101996b9;
L_101996ae:;
    l_14.f_0 = 1u;
    l_18.f_0 = 1u;
    l_1c.f_0 = 0xeu;
    loc_1c = 0xeu;
    goto L_101996b4;
}

#undef CTkMenuCtrlData_GetButtonLocate
#undef l_10
#undef l_14
#undef l_18
#undef l_1c
#undef l_2
#undef l_20
#undef l_24
#undef l_4
#undef l_6
#undef l_8
#undef l_c

/* the judge's shim includes this file and calls it with 32-bit words */
#define FsWindowConfigMenu_OnDrawPrimitive(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a8) FsWindowConfigMenu_OnDrawPrimitive((struct o_10199630_0 *)(uintptr_t)(a0), (a1), (uintptr_t)(uintptr_t)(a2), (uintptr_t)(uintptr_t)(a3), (uintptr_t)(uintptr_t)(a4), (a5), (uintptr_t)(uintptr_t)(a6), (uintptr_t)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a9)))
