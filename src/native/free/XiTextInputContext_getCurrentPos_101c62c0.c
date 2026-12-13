/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c62c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiTextInputContext_getCurrentPos_101c62c0.h"
#include "FsCSKButtons_do_font_find_gaiji_shape_for_char_10190280.h"
#include "XiTextInputContext_getDisplayStringLen_101c6060.h"
#include "font_find_gaiji_shape_for_char_10190830.h"

uint32_t XiTextInputContext_getCurrentPos(unsigned char *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1156];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1116;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-1056), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1060), (uint32_t)(in_edi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-1088), xi_ld32(pnx_sp0 + (-1060)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x101c6020u)();
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)(XiTextInputContext_getDisplayStringLen(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t1, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_esi));
    t4 = machine_edx;
    if (xi_ld8(XI_PTR(unsigned char *, t1) + (0)) != 0x7fu)
    {
        eax = t3;
        edi = t1;
        goto L_101c62e3;
    }
    eax = t3;
    edx = t4;
    edi = t1;
    if (xi_ld8(XI_PTR(unsigned char *, edi) + (1)) == 0xfeu) goto L_101c6336;
L_101c62e3: ;
    xi_st32(pnx_sp0 + (-1064), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6a4u));
    t5 = xi_ld32(self + (1712));
    xi_st32(pnx_sp0 + (-1068), (uint32_t)(t5));
    xi_st32(pnx_sp0 + (-1072), (uint32_t)(0x41au));
    xi_st32(pnx_sp0 + (-1076), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))));
    xi_st32(pnx_sp0 + (-1080), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1084), (uint32_t)(edi));
    *out_eax = eax;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (1060), xi_ld32(pnx_sp0 + (-1060)));
    t6 = (uint32_t)(uintptr_t)(FsCSKButtons_do_font_find_gaiji_shape_for_char(0u, edi, eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)), 0x41au, t5, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x6a4u), in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)), edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi));
    t7 = machine_edx;
    if ((int32_t)t6 <= 0)
    {
        edx = t7;
        goto L_101c6336;
    }
    eax = t6;
    ecx = 0u;
    edx = t7;
L_101c630b: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)))) != 0x7fu)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))));
        goto L_101c6331;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))));
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1051)))) == 0x67u) goto L_101c6341;
    if (0u) goto L_101c6331;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1051)))) == 0xffu) goto L_101c6341;
    if (0u) goto L_101c6331;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1051)))) == 0xfeu) goto L_101c6341;
L_101c6331: ;
    if ((int32_t)(ecx + 1u) < (int32_t)eax)
    {
        ecx = ecx + 1u;
        goto L_101c630b;
    }
L_101c6336: ;
    *out_edx = edx;
    return 0u;
L_101c6341: ;
    xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-1064), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052));
    xi_st32(pnx_sp0 + (1060), xi_ld32(pnx_sp0 + (-1044)));
    t8 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)), eax, ecx, machine_edx, machine_edx, &pnx_callee_ecx, &pnx_callee_edx);
    t9 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-1056));
    *out_edi = xi_ld32(pnx_sp0 + (-1060));
    *out_edx = t9;
    return t8;
    return eax;
}
