/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10230930.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "MenuPanelsSubD_do_GetItemDataMenber_10230930.h"
#include "CTkItemData_GetItemDataMenber_1015b9e0.h"

uint32_t MenuPanelsSubD_do_GetItemDataMenber(uint32_t pnx_entry, uint32_t arg1, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    ;
    switch (pnx_entry)
    {
    case 0x1023093bu: eax = machine_eax; ecx = in_ecx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023093b;
    case 0x10230946u: eax = machine_eax; ecx = in_ecx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230946;
    case 0x1023095du: eax = machine_eax; ecx = in_ecx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023095d;
    case 0x10230967u: eax = machine_eax; ecx = in_ecx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230967;
    case 0x10230978u: eax = machine_eax; ecx = in_ecx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230978;
    case 0x10230986u: eax = machine_eax; ecx = in_ecx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10230986;
    case 0x1023098fu: eax = machine_eax; ecx = in_ecx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023098f;
    case 0x1023099au: eax = machine_eax; ecx = in_ecx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023099a;
    case 0x1023099fu: eax = machine_eax; ecx = in_ecx; edi = machine_edi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1023099f;
    default: break;
    }
E_10230930:
    if (((XI_GLOBAL(uint8_t, 0x104807ecu)) & 2u) == 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807ecu));
        goto L_1023099a;
    }
    eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint8_t, 0x104807ecu));
E_1023093b:
    if ((uint16_t)arg1 < 0xe000u) goto L_1023099a;
E_10230946:
    *out_eax = (uint16_t)arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = CTkItemData_GetItemDataMenber(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10621808u))), (uint16_t)arg1, eax, in_ebp, in_ebx, (XI_GLOBAL(uint32_t, 0x10621808u)), edi, in_edx, in_esi, eax, in_ebp, edi, in_edx, in_esi, &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    if (t1 == 0u)
    {
        eax = t1;
        goto L_1023099a;
    }
    eax = t1;
E_1023095d:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (5476)) == 0u) goto L_1023099a;
    edi = xi_ld32(XI_PTR(unsigned char *, eax) + (5476));
E_10230967:
    ecx = 0x104804e0u;
L_10230978: ;
E_10230978:
    if ((uint16_t)(arg1 + 0x2000u) != (xi_ld32(XI_PTR(unsigned char *, ecx) + (0)) & 0xfffu))
    {
        eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        goto L_1023098f;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
E_10230986:
    if (eax >> 0xcu >= xi_ld32(XI_PTR(unsigned char *, edi) + (0)))
    {
        eax = eax >> 0xcu;
        goto L_1023099f;
    }
    eax = eax >> 0xcu;
L_1023098f: ;
E_1023098f:
    if ((int32_t)(ecx + 4u) < (int32_t)0x104805e0u)
    {
        ecx = ecx + 4u;
        goto L_10230978;
    }
L_1023099a: ;
E_1023099a:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_1023099f: ;
E_1023099f:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
