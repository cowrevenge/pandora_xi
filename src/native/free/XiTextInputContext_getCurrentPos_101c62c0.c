/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_101c62c0 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "XiTextInputContext_getCurrentPos_101c62c0.h"
#include "FsCSKButtons_do_font_find_gaiji_shape_for_char_10190280.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "XiTextInputContext_getDisplayString_101c6020.h"
#include "font_find_gaiji_shape_for_char_10190830.h"

uint32_t XiTextInputContext_getCurrentPos(uintptr_t self, uint32_t in_eax, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uintptr_t *out_eax, uintptr_t *out_edi, uintptr_t *out_edx, uintptr_t *out_esi)
{
    XI_ENTER
#ifdef XI_STACK
#define l_43c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1084)))
#define l_438 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1080)))
#define l_434 (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1076)))
#define l_430 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1072)))
#define l_42c (*(struct o_10005a40_v6732 *)(uintptr_t)(xi_my + (-1068)))
#define l_428 (*(struct o_10005a40_v6146 *)(uintptr_t)(xi_my + (-1064)))
#define l_424 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1060)))
#define l_420 (*(struct o_100013c0_t3 *)(uintptr_t)(xi_my + (-1056)))
#define l_41c (*(struct o_n22969 *)(uintptr_t)(xi_my + (-1052)))
#else
    struct o_10005a40_v6732 l_43c;
    struct o_10005a40_v6732 l_438;
    struct o_10005a40_v6732 l_434;
    struct o_100013c0_t3 l_430;
    struct o_10005a40_v6732 l_42c;
    struct o_10005a40_v6146 l_428;
    struct o_100013c0_t3 l_424;
    struct o_100013c0_t3 l_420;
    struct o_n22969 l_41c;
#endif
    uintptr_t pnx_callee_eax = 0u;
    uintptr_t pnx_callee_ebp = 0u;
    uintptr_t pnx_callee_ebx = 0u;
    uintptr_t pnx_callee_edi = 0u;
    uintptr_t pnx_callee_esi = 0u;
    uintptr_t reg_ebp = 0u;
    uint32_t reg_ebx = 0u;
    uintptr_t reg_ecx = self;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edi;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uintptr_t t3;
    uint32_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uint32_t t8;
    uintptr_t t9;
    l_420.f_0 = in_esi;
    l_424.f_0 = in_edi;
    *out_edx = in_edx;
    {
        pnx_callee_eax = in_eax;
        t1 = (XI_AT(-1064) XiTextInputContext_getDisplayString(0u, self, (*out_esi), (*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    t2 = (uint32_t)(*out_edx);
    *out_edx = t2;
    {
        pnx_callee_eax = t1;
        t3 = (XI_AT(-1064) XiTextInputContext_getDisplayStringLen(0u, (struct o_101c6060_1 *)self, (*out_esi), (struct o_101c6060_1 *)(*out_esi), &pnx_callee_eax, &pnx_callee_esi));
    }
    t4 = (uint32_t)(*out_edx);
    if (((struct o_101c62c0_v10 *)t1)->f_0_1 != 0x7fu)
    {
        eax = t3;
        edi = t1;
        goto L_101c62e3;
    }
    eax = t3;
    edx = t4;
    edi = t1;
    if (((struct o_101c62c0_v10 *)edi)->f_1_1 == 0xfeu)
    {
        goto L_101c6336;
    }
L_101c62e3:;
    l_428.f_0 = self + 0x6a4u;
    t5 = ((struct o_101c62c0_0 *)self)->f_6b0;
    l_42c.f_0 = t5;
    l_430.f_0 = 0x41au;
    l_434.f_0 = (uintptr_t)(&l_41c);
    l_438.f_0 = eax;
    l_43c.f_0 = (uintptr_t)((struct o_10118900_v50 *)edi);
    *out_eax = eax;
    *out_edx = t5;
    {
        pnx_callee_eax = (*out_eax);
        t6 = (XI_AT(-1088) FsCSKButtons_do_font_find_gaiji_shape_for_char(0u, 0x41au, t5, self + 0x6a4u, (struct o_10190280_4 *)((struct o_10118900_v50 *)edi), eax, (struct o_10190280_6 *)(&l_41c), 0u, 0u, 0u, reg_ebp, reg_ebx, (*out_edi), (*out_esi), 0u, 0u, 0u, 0u, reg_ebp, (*out_edi), (*out_esi), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi));
    }
    t7 = (*out_edx);
    if (((int32_t)t6) <= 0)
    {
        edx = t7;
        goto L_101c6336;
    }
    eax = t6;
    ecx = 0u;
    edx = t7;
L_101c630b:;
    if ((*(uint8_t *)((unsigned char *)&l_41c + (((uint32_t)ecx)) * XI_BY(1, 5))) != 0x7fu)
    {
        edx = ((uint32_t)edx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_41c + (((uint32_t)ecx)) * XI_BY(1, 5)));
        goto L_101c6331;
    }
    edx = ((uint32_t)edx & 0xffffff00u) | (*(uint8_t *)((unsigned char *)&l_41c + (((uint32_t)ecx)) * XI_BY(1, 5)));
    if (((uint8_t *)((unsigned char *)&l_41c.f_0 + 1))[((uint32_t)ecx)] == 0x67u)
    {
        goto L_101c6341;
    }
    if (0u)
    {
        goto L_101c6331;
    }
    if (((uint8_t *)((unsigned char *)&l_41c.f_0 + 1))[((uint32_t)ecx)] == 0xffu)
    {
        goto L_101c6341;
    }
    if (0u)
    {
        goto L_101c6331;
    }
    if (((uint8_t *)((unsigned char *)&l_41c.f_0 + 1))[((uint32_t)ecx)] == 0xfeu)
    {
        goto L_101c6341;
    }
L_101c6331:;
    if (((int32_t)(ecx + 1u)) < ((int32_t)eax))
    {
        ecx = ecx + 1u;
        goto L_101c630b;
    }
L_101c6336:;
    *out_edx = edx;
    return 0u;
L_101c6341:;
    *(uint8_t *)((unsigned char *)&l_41c + (((uint32_t)ecx)) * XI_BY(1, 5)) = (uint8_t)0u;
    l_428.f_0 = (uintptr_t)(&l_41c);
    *out_edx = (uintptr_t)(&l_41c);
    {
        l_424.f_0 = l_424.f_0;
        l_420.f_0 = l_420.f_0;
        l_41c.f_0 = l_41c.f_0;
        *(uintptr_t *)((unsigned char *)&l_41c + XI_BY(0x4, 0x8)) = *(uintptr_t *)((unsigned char *)&l_41c + XI_BY(0x4, 0x8));
        t8 = (uint32_t)(XI_AT(-1068) font_find_gaiji_shape_for_char(ecx, (struct o_10190830_1 *)(&l_41c), eax, (*out_edx), &reg_ecx, out_edx));
    }
    t9 = (*out_edx);
    *out_esi = l_420.f_0;
    *out_edi = l_424.f_0;
    *out_edx = t9;
    return t8;
}

#undef l_41c
#undef l_420
#undef l_424
#undef l_428
#undef l_42c
#undef l_430
#undef l_434
#undef l_438
#undef l_43c

/* the judge's shim includes this file and calls it with 32-bit words */
#define XiTextInputContext_getCurrentPos(a0, a1, a2, a3, a4, a5, a6, a7, a8, a9) (XI_SP(a5) XiTextInputContext_getCurrentPos((uintptr_t)(uintptr_t)(a0), (a1), (a2), (a3), (a4), (uintptr_t *)(uintptr_t)(a6), (uintptr_t *)(uintptr_t)(a7), (uintptr_t *)(uintptr_t)(a8), (uintptr_t *)(uintptr_t)(a9)))
