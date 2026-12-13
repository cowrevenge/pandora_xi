/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10132b90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_SetEquip_10132b90.h"
#include "CTkPersona_UpdateStatusInfo_10147000.h"
#include "equip_slot_index_from_id_10131680.h"

uint32_t CTkEquip_SetEquip(unsigned char *self, uint32_t arg1, uint32_t in_ebx, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edx;
    uint32_t loc_14;
    uint32_t loc_18;
    uint32_t loc_1c;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | xi_ld16(XI_PTR(unsigned char *, xi_ld32(self + (8))) + (76)));
    t2 = xi_ld32(self + (8));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t3 = equip_slot_index_from_id(t1, &pnx_callee_edx);
    if (arg1 != 0u)
    {
        eax = (uint32_t)(int16_t)t3;
        goto L_10132bb5;
    }
    eax = (uint32_t)(int16_t)t3;
    return eax & 0xffffff00u;
L_10132bb5: ;
    if ((int32_t)eax >= 0) goto L_10132bc0;
    return eax & 0xffffff00u;
L_10132bc0: ;
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (96)) != 0u)
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10663740u))) + (96));
        edx = (XI_GLOBAL(uint32_t, 0x10663740u));
        goto L_10132bd4;
    }
    return eax & 0xffffff00u;
L_10132bd4: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (2)) != xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x22u)))
    {
        ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
        ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x22u));
        goto L_10132bf0;
    }
    ecx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (2));
    ebx = (in_ebx & 0xffffff00u) | xi_ld8(XI_PTRP(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x22u));
    if (ecx != xi_ld32(XI_PTRP(unsigned char *, eax * 4u + (uint32_t)(uintptr_t)(self) + 0x34u))) goto L_10132bf0;
    loc_14 = ecx;
    loc_18 = eax;
    loc_1c = 0u;
L_10132bf5: ;
    *out_ebx = ebx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t4 = ((uint32_t (*)(uint32_t, uint32_t, uint32_t, uint32_t))(uintptr_t)0x101327d0u)(loc_1c, loc_18, loc_14, 0u);
    t5 = in_edx;
    if ((uint8_t)t4 == 0u)
    {
        eax = t4;
        ebx = (ebx & 0xffffff00u) | (uint8_t)t4;
    }
    else
    {
        eax = t4;
        edx = t5;
        ebx = (ebx & 0xffffff00u) | (uint8_t)t4;
        if ((XI_GLOBAL(uint32_t, 0x105783e4u)) != 0u)
        {
            ecx = (XI_GLOBAL(uint32_t, 0x105783e4u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
            (CTkPersona_UpdateStatusInfo(XI_CAST(uint32_t *, ecx)), 0u);
            t6 = in_edx;
            edx = t6;
        }
        *out_eax = xi_ld32(self + (0));
        t7 = xi_ld32(self + (0));
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t8 = (uint32_t)(uintptr_t)(((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t7) + (76))))((uint32_t)(uintptr_t)(self), 1u));
        eax = t8;
    }
    *out_ebx = in_ebx;
    return (eax & 0xffffff00u) | (uint8_t)ebx;
L_10132bf0: ;
    loc_14 = ecx;
    loc_18 = eax;
    loc_1c = arg1;
    goto L_10132bf5;
    return eax;
}
