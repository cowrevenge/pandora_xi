/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b8570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsCSKButtons_FsCSKButtons_OnCalc_101b8570.h"
#include "FsCSKButtons_do_font_find_gaiji_shape_for_char_10190280.h"
#include "font_find_gaiji_shape_for_char_10190830.h"

uint32_t FsCSKButtons_FsCSKButtons_OnCalc(struct FsCSKButtons *self, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[1512];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 1472;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_588;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-1416), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-1420), (uint32_t)(0x168u));
    xi_st32(pnx_sp0 + (-1424), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))));
    *out_eax = xi_ld32(XI_PTR(unsigned char *, self->field_0x8));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052));
    t1 = xi_ld32(XI_PTR(unsigned char *, self->field_0x8));
    xi_st32(pnx_sp0 + (-1444), xi_ld32(pnx_sp0 + (-1416)));
    t2 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t1) + (16))))((uint32_t)(uintptr_t)((self->field_0x8)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)), 0x168u);
    t3 = in_edx;
    if (xi_ld8(pnx_sp0 + (-1052)) != 0x7fu)
    {
        eax = t2;
        goto L_101b85a2;
    }
    eax = t2;
    edx = t3;
    if (xi_ld8(pnx_sp0 + (-1051)) == 0xfeu)
    {
        loc_588 = in_esi;
        goto L_101b85f6;
    }
L_101b85a2: ;
    xi_st32(pnx_sp0 + (-1420), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u));
    t4 = (self->field_0x20);
    xi_st32(pnx_sp0 + (-1424), (uint32_t)(t4));
    xi_st32(pnx_sp0 + (-1428), (uint32_t)(0x168u));
    xi_st32(pnx_sp0 + (-1432), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1412))));
    xi_st32(pnx_sp0 + (-1436), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-1440), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052));
    xi_st32(pnx_sp0 + (1416), xi_ld32(pnx_sp0 + (-1416)));
    t5 = FsCSKButtons_do_font_find_gaiji_shape_for_char(0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1052)), eax, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1412)), 0x168u, t4, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x14u), in_af, in_cf, in_df, eax, in_ebp, in_ebx, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1412)), in_edi, edx, in_esi, in_of, in_pf, in_sf, in_zf, in_ebp, in_edi, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t6 = in_edx;
    if ((int32_t)t5 <= 0)
    {
        edx = t6;
        loc_588 = in_esi;
        goto L_101b85f6;
    }
    eax = t5;
    ecx = 0u;
    edx = t6;
L_101b85cb: ;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1412)))) != 0x7fu)
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1412))));
        goto L_101b85f1;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1412))));
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1411)))) == 0x67u) goto L_101b8600;
    if (0u) goto L_101b85f1;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1411)))) == 0xffu) goto L_101b8600;
    if (0u) goto L_101b85f1;
    if (xi_ld8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1411)))) == 0xfeu) goto L_101b8600;
L_101b85f1: ;
    if ((int32_t)(ecx + 1u) < (int32_t)eax)
    {
        ecx = ecx + 1u;
        goto L_101b85cb;
    }
    loc_588 = xi_ld32(pnx_sp0 + (-1416));
L_101b85f6: ;
    *out_esi = loc_588;
    *out_edx = edx;
    return 0u;
L_101b8600: ;
    xi_st8(XI_PTR(unsigned char *, ecx + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1412))), (uint8_t)(0u));
    xi_st32(pnx_sp0 + (-1420), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1412))));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (1416), xi_ld32(pnx_sp0 + (-1400)));
    t7 = font_find_gaiji_shape_for_char(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1412)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-1412)), ecx, in_edx, in_edx, &pnx_callee_ecx, &pnx_callee_edx);
    t8 = in_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-1416));
    *out_edx = t8;
    return t7;
    return eax;
}
