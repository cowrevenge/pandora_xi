/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10131940.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkInit_step_reset_10131940.h"
#include "Allocator_Generic_10311bfb.h"
#include "CTkInspect_CTkInspect_reset_10131530.h"
#include "menu_mp_ctor_call_helper_helper_101312e0.h"

uint32_t TkInit_step_reset(uint32_t pnx_entry, unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x10u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x10131993u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10131993;
    case 0x101319c4u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101319c4;
    case 0x101319cfu: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_101319cf;
    case 0x10131a00u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10131a00;
    case 0x10131a10u: eax = (*out_eax); ecx = (*out_ecx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10131a10;
    case 0x10131a1eu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10131a1e;
    case 0x10131a2cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10131a2c;
    case 0x10131a39u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-16)); in_esi = xi_ld32(pnx_sp0 + (-12)); in_ebp = xi_ld32(pnx_sp0 + (-8)); in_ebx = xi_ld32(pnx_sp0 + (-4)); *out_ebp = xi_ld32(pnx_sp0 + (-8)); *out_ebx = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-16)); *out_esi = xi_ld32(pnx_sp0 + (-12)); goto E_10131a39;
    default: break;
    }
E_10131940:
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    t1 = (uint32_t)(uintptr_t)((CTkInspect_CTkInspect_reset((uint32_t)(uintptr_t)(self), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax)));
    t2 = (*out_edx);
    *out_eax = (uint32_t)(uintptr_t)((menu_mp_ctor_call_helper_helper((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x74u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), (*out_eax)));
    xi_st32(self + (120), (uint32_t)(0u));
    xi_st16(self + (124), (uint16_t)(0u));
    xi_st16(self + (126), (uint16_t)(0u));
    xi_st16(self + (128), (uint16_t)(0u));
    xi_st16(self + (130), (uint16_t)(0u));
    xi_st16(self + (132), (uint16_t)(0u));
    xi_st16(self + (134), (uint16_t)(0u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x88u);
    ecx = 0xau;
L_10131993: ;
E_10131993:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (6), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (10), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (12), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (14), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (28), (uint8_t)(4u));
    xi_st16(XI_PTR(unsigned char *, eax) + (24), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (26), (uint16_t)(0x27u));
    if (ecx != 1u)
    {
        eax = eax + 0x20u;
        ecx = ecx - 1u;
        goto L_10131993;
    }
E_101319c4:
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1ccu);
    ecx = 0x10u;
L_101319cf: ;
E_101319cf:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (4), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (6), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (8), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (10), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (12), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (14), (uint16_t)(0u));
    xi_st32(XI_PTR(unsigned char *, eax) + (16), (uint32_t)(2u));
    xi_st32(XI_PTR(unsigned char *, eax) + (20), (uint32_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax) + (28), (uint8_t)(4u));
    xi_st16(XI_PTR(unsigned char *, eax) + (24), (uint16_t)(0u));
    xi_st16(XI_PTR(unsigned char *, eax) + (26), (uint16_t)(0x27u));
    if (ecx != 1u)
    {
        eax = eax + 0x20u;
        ecx = ecx - 1u;
        goto L_101319cf;
    }
    eax = eax + 0x20u;
E_10131a00:
    xi_st32(self + (0), (uint32_t)(0x10333728u));
    if ((XI_GLOBAL(uint32_t, 0x105781b0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x105781b0u));
        edx = 0x27u;
        goto L_10131a2c;
    }
    ecx = (XI_GLOBAL(uint32_t, 0x105781b0u));
E_10131a10:
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0x8u;
    t3 = Allocator_Generic(0x14u, (pnx_esp - 0x10u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 == 0u) goto L_10131a39;
    eax = t3;
    edx = t4;
E_10131a1e:
    xi_st32(XI_PTR(unsigned char *, eax) + (0), (uint32_t)(0x103336c0u));
    XI_GLOBAL(uint32_t, 0x105781b0u) = (uint32_t)(eax);
;
    ecx = eax;
L_10131a2c: ;
E_10131a2c:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x10u);
    *out_eax = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ecx) + (0))) + (88))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0u);
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
L_10131a39: ;
E_10131a39:
    XI_GLOBAL(uint32_t, 0x105781b0u) = (uint32_t)(0u);
;
    *out_ebx = in_ebx;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_ebp = in_ebp;
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
