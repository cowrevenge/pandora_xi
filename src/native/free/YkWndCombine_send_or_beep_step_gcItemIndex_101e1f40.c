/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101e1f40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndCombine_send_or_beep_step_gcItemIndex_101e1f40.h"
#include "CTkInspect_fn_100eb490_100eb490.h"

uint32_t YkWndCombine_send_or_beep_step_gcItemIndex(unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_esi, uint32_t *out_ecx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t loc_8;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    const unsigned char *sp0 = pnx_sp0 + (0);
    if (xi_ld8(self + (0)) != 0u)
    {
        esi = (in_esi & 0xffff0000u) | xi_ld16(self + (12));
        loc_8 = (xi_ld32(pnx_sp0 + (-8)) & 0xffffff00u) | xi_ld8(self + (0));
        goto L_101e1f61;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (0));
    return eax;
L_101e1f61: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-24)));
    t1 = CTkInspect_fn_100eb490(0u, loc_8, &pnx_callee_edx);
    t2 = in_ecx;
    if (t1 != 0u)
    {
        eax = t1;
        ecx = t2;
        goto L_101e1f80;
    }
    eax = t1;
    return eax & 0xffffff00u;
L_101e1f80: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (8)) == 0u)
    {
        ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (8));
        goto L_101e1f93;
    }
    return eax & 0xffffff00u;
L_101e1f93: ;
    if ((uint16_t)esi != 0u) goto L_101e1fa4;
    return eax & 0xffffff00u;
L_101e1fa4: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) == (uint16_t)esi) goto L_101e1fb5;
    return eax & 0xffffff00u;
L_101e1fb5: ;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) >= 1u) goto L_101e1fc7;
L_101e1fbb: ;
    return eax & 0xffffff00u;
L_101e1fc7: ;
    ebx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0xeu);
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x22u);
    edi = (uint32_t)(uintptr_t)(self);
    loc_4 = xi_ld32(pnx_sp0 + (-4));
L_101e1fd4: ;
    if (xi_ld8(XI_PTR(unsigned char *, esi) + (-33)) == 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (-33));
        goto L_101e2029;
    }
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    edi = (edi & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, ebx) + (0));
    loc_8 = (loc_8 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (-33));
    loc_4 = (loc_4 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, esi) + (0));
    *out_ecx = ecx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t3 = CTkInspect_fn_100eb490(0u, loc_8, &pnx_callee_edx);
    t4 = in_ecx;
    if (t3 == 0u)
    {
        eax = t3;
        goto L_101e1fbb;
    }
    eax = t3;
    ecx = t4;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (8)) != 0u) goto L_101e1fbb;
    if ((uint16_t)edi == 0u) goto L_101e1fbb;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != (uint16_t)edi) goto L_101e1fbb;
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) < (uint8_t)loc_4) goto L_101e1fbb;
    ecx = (uint8_t)loc_4;
    if ((int32_t)(uintptr_t)(esi - (uint32_t)(uintptr_t)(self) - 0x21u) < 10)
    {
        ebx = ebx + 2u;
        esi = esi + 1u;
        goto L_101e1fd4;
    }
L_101e2029: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
