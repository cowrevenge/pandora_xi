/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021d2d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FaqHelp_LoadFromId_1021d2d0.h"
#include "CTkItemData_LoadItemDataNow_NOICON_1015bc40.h"
#include "FaqHelp_Reset_1021d270.h"

uint32_t FaqHelp_LoadFromId(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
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
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (uint32_t)(uintptr_t)((FaqHelp_Reset((uint32_t *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), &pnx_callee_eax), 0u));
    t2 = machine_edx;
    if ((uint16_t)arg1 == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_1021d319;
    }
    eax = t1;
    edx = t2;
    if ((uint16_t)arg1 != 0xffffu) goto L_1021d302;
    xi_st16(self + (20), (uint16_t)((uint16_t)arg1));
    xi_st32(self + (4), (uint32_t)(9u));
    xi_st8(self + (16), (uint8_t)((uint8_t)arg2));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
L_1021d302: ;
    *out_eax = (uint16_t)arg1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = CTkItemData_LoadItemDataNow_NOICON(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), (uint16_t)arg1, eax, (XI_GLOBAL(uint32_t, 0x10621808u)), in_edi, edx, in_esi, in_edi, edx, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t4 = machine_edx;
    if (t3 != 0u)
    {
        eax = t3;
        edx = t4;
        goto L_1021d320;
    }
    eax = t3;
    edx = t4;
L_1021d319: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_1021d320: ;
    t5 = xi_ld16(XI_PTR(unsigned char *, eax) + (4));
    xi_st8(XI_PTR(unsigned char *, eax) + (435), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (435)) + 1u)));
    xi_st32(self + (4), (uint32_t)(t5));
    t6 = xi_ld16(XI_PTR(unsigned char *, eax) + (20));
    xi_st32(self + (8), (uint32_t)(t6));
    t7 = xi_ld16(XI_PTR(unsigned char *, eax) + (28));
    xi_st32(self + (12), (uint32_t)(t7));
    t8 = xi_ld8(XI_PTR(unsigned char *, eax) + (45));
    xi_st8(self + (17), (uint8_t)((uint8_t)t8));
    t9 = xi_ld16(XI_PTR(unsigned char *, eax) + (8));
    xi_st16(self + (18), (uint16_t)((uint16_t)t9));
    t10 = xi_ld16(XI_PTR(unsigned char *, eax) + (10));
    xi_st16(self + (22), (uint16_t)((uint16_t)t10));
    xi_st8(XI_PTR(unsigned char *, eax) + (435), (uint8_t)((uint8_t)(xi_ld8(XI_PTR(unsigned char *, eax) + (435)) - 1u)));
    xi_st16(self + (20), (uint16_t)((uint16_t)arg1));
    xi_st8(self + (16), (uint8_t)((uint8_t)arg2));
    *out_edx = ((t6 | t8) & 0xffff0000u) | t10;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
