/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131f10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkEquip_IsEquipment_10131f10.h"
#include "gcEquipLookNext_100e52c0.h"
#include "gcEquipLookStart_100e5290.h"

uint32_t CTkEquip_IsEquipment(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_ebx, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx = in_edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld16(self + (26)) == 0u) goto L_10131f53;
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x22u);
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    esi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x34u);
L_10131f30: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_10131f3e;
    ecx = (ecx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (0));
    if ((uint8_t)ecx != (uint8_t)arg1) goto L_10131f3e;
    if (xi_ld32(XI_PTR(unsigned char *, esi) + (0)) == arg2) goto L_10131f88;
L_10131f3e: ;
    if ((int32_t)(uintptr_t)(eax - (uint32_t)(uintptr_t)(self) - 0x21u) < 16)
    {
    ecx = (uint32_t)(uintptr_t)(eax - (uint32_t)(uintptr_t)(self) - 0x21u);
        eax = eax + 1u;
        esi = esi + 4u;
        goto L_10131f30;
    }
    eax = eax + 1u;
L_10131f4a: ;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
L_10131f53: ;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = gcEquipLookStart(edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = 0u;
L_10131f62: ;
    if (eax == 0u) goto L_10131f4a;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (4)) != (uint8_t)arg1) goto L_10131f74;
    if (xi_ld8(XI_PTR(unsigned char *, eax) + (5)) == arg2) goto L_10131f88;
    edx = xi_ld8(XI_PTR(unsigned char *, eax) + (5));
L_10131f74: ;
    *out_ebx = (in_ebx & 0xffffff00u) | (uint8_t)arg1;
    *out_ecx = ecx;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t4 = (gcEquipLookNext(&pnx_callee_eax), pnx_callee_eax);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)(esi + 1u) < 16)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = esi + 1u;
        goto L_10131f62;
    }
    eax = t4;
    *out_ebx = in_ebx;
    return eax & 0xffffff00u;
L_10131f88: ;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
