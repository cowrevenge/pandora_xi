/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f08b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlMove_DispFilter_101f08b0.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "gcGroupComlinkActiveGet_100e9730.h"

uint32_t YkWndItemCtrlMove_DispFilter(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
;
    switch (pnx_entry)
    {
    case 0x101f08bdu: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f08bd;
    case 0x101f08c7u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f08c7;
    case 0x101f08d1u: eax = (*out_eax); ecx = (*out_ecx); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-8)); self = XI_CAST(unsigned char *, xi_ld32(pnx_sp0 + (-4))); *out_esi = xi_ld32(pnx_sp0 + (-8)); goto E_101f08d1;
    case 0x101f08e6u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f08e6;
    case 0x101f08f0u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f08f0;
    case 0x101f090au: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f090a;
    case 0x101f0915u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f0915;
    case 0x101f0928u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f0928;
    case 0x101f0932u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f0932;
    case 0x101f094cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f094c;
    case 0x101f0957u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f0957;
    case 0x101f096fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f096f;
    case 0x101f0974u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_101f0974;
    default: break;
    }
E_101f08b0:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (xi_ld8(self + (4)) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | xi_ld8(self + (4));
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        goto L_101f08d1;
    }
    eax = (in_eax & 0xffffff00u) | xi_ld8(self + (4));
E_101f08bd:
    if (xi_ld8(self + (6)) != xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
        eax = (eax & 0xffffff00u) | xi_ld8(self + (6));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2)));
        goto L_101f08d1;
    }
E_101f08c7:
    *out_esi = in_esi;
    return 0x80804020u;
L_101f08d1: ;
E_101f08d1:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    t1 = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(t1));
    *out_eax = eax;
    t2 = (XI_GLOBAL(uint32_t, 0x105781a8u));
    xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-8)));
    t3 = CTkEquip_IsEquipment(XI_CAST(unsigned char *, t2), t1, 0u, 0u, in_edx, &pnx_callee_ebx, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_ecx);
    t5 = (*out_edx);
    if ((uint8_t)t3 == 0u)
    {
        ecx = t4;
        goto L_101f08f0;
    }
    edx = t5;
E_101f08e6:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return 0x80509050u;
L_101f08f0: ;
E_101f08f0:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t6 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, ecx), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 1u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t7 = (*out_ecx);
    t8 = (*out_edx);
    if ((uint8_t)t6 == 0u)
    {
        edx = t8;
        goto L_101f0932;
    }
    eax = t6;
    ecx = t7;
    edx = t8;
E_101f090a:
    if ((uint8_t)arg1 != xi_ld8(XI_PTR(unsigned char *, arg1) + (2))) goto L_101f0932;
E_101f0915:
    if ((uint8_t)xi_ld32(pnx_sp0 + (-4)) != (XI_GLOBAL(uint32_t, 0x10663780u)))
    {
        edx = (uint8_t)xi_ld32(pnx_sp0 + (-4));
        goto L_101f0932;
    }
    edx = (uint8_t)xi_ld32(pnx_sp0 + (-4));
E_101f0928:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return 0x80509050u;
L_101f0932: ;
E_101f0932:
    xi_st32(pnx_sp0 + (-12), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = gcGroupComlinkActiveGet(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4)), 2u, eax, (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if ((uint8_t)t9 == 0u)
    {
        edx = t10;
        goto L_101f096f;
    }
    eax = t9;
    edx = t10;
E_101f094c:
    if ((uint8_t)arg1 != xi_ld8(XI_PTR(unsigned char *, arg1) + (2)))
    {
        edx = (edx & 0xffffff00u) | (uint8_t)arg1;
        goto L_101f096f;
    }
    edx = (edx & 0xffffff00u) | (uint8_t)arg1;
E_101f0957:
    if ((uint8_t)xi_ld32(pnx_sp0 + (-4)) == (XI_GLOBAL(uint32_t, 0x10663780u)))
    {
        eax = 0x80509050u;
        goto L_101f0974;
    }
L_101f096f: ;
E_101f096f:
    eax = 0x80808080u;
L_101f0974: ;
E_101f0974:
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return eax;
    return eax;
}
