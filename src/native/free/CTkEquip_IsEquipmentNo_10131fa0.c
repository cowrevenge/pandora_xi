/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131fa0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_IsEquipmentNo_10131fa0.h"
#include "CTkEquip_IsEquipment_10131f10.h"
#include "gcItemLookNext_100eb570.h"
#include "gcItemLookStart_100eb530.h"

uint32_t CTkEquip_IsEquipmentNo(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[128];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 88;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-40), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-44), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-48), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-36), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xau));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0xbu));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0xcu));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0xdu));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0xeu));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0xfu));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0x10u));
    eax = in_eax;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    edi = 0u;
L_10131ff2: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, edi * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-36))));
    xi_st32(pnx_sp0 + (-52), (uint32_t)(t1));
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-60), xi_ld32(pnx_sp0 + (-48)));
    t2 = gcItemLookStart(t1, eax, ecx, edx);
    t3 = in_ecx;
    t4 = machine_edx;
    if (t2 == 0u)
    {
        eax = t2;
        ecx = t3;
        edx = t4;
        goto L_10132026;
    }
    eax = t2;
    ecx = t3;
    edx = t4;
    esi = t1;
L_10132003: ;
    if (xi_ld16(XI_PTR(unsigned char *, eax) + (0)) != (uint16_t)arg1)
    {
        ecx = (ecx & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, eax) + (0));
        goto L_1013201d;
    }
    xi_st32(pnx_sp0 + (-52), (uint32_t)(esi));
    t5 = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (2));
    xi_st32(pnx_sp0 + (-56), (uint32_t)(t5));
    *out_ebx = (uint32_t)(uintptr_t)(self);
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t6 = (uint32_t)(uintptr_t)(CTkEquip_IsEquipment((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), t5, esi, 0u, (uint32_t)(uintptr_t)(self), t5, t5, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edx));
    t7 = in_ecx;
    t8 = machine_edx;
    if ((uint8_t)t6 != 0u)
    {
        eax = t6;
        goto L_10132037;
    }
    ecx = t7;
    edx = t8;
L_1013201d: ;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (48), xi_ld32(pnx_sp0 + (-48)));
    t9 = gcItemLookNext();
    t10 = in_ecx;
    t11 = machine_edx;
    if (t9 != 0u)
    {
        eax = t9;
        ecx = t10;
        edx = t11;
        goto L_10132003;
    }
    eax = t9;
    ecx = t10;
    edx = t11;
L_10132026: ;
    if (edi + 1u < 9u)
    {
        edi = edi + 1u;
        goto L_10131ff2;
    }
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    return eax & 0xffffff00u;
L_10132037: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-40));
    *out_esi = xi_ld32(pnx_sp0 + (-44));
    *out_edi = xi_ld32(pnx_sp0 + (-48));
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
