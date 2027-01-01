/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101c5b30.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_do_FileMngFindFileNumKind1_101c5b30.h"
#include "TextInputFiles_FileMngFindFileNumKind1_101c4a10.h"

uint32_t XiAtelMess_do_FileMngFindFileNumKind1(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edi, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t reg_ecx = (uint32_t)(uintptr_t)(self);
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    switch (pnx_entry)
    {
    case 0x101c5b3cu: self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c5b3c;
    case 0x101c5b4au: eax = (*out_eax); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c5b4a;
    case 0x101c5b51u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c5b51;
    case 0x101c5b6cu: eax = (*out_eax); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c5b6c;
    case 0x101c5b73u: eax = (*out_eax); edx = (*out_edx); self = XI_CAST(unsigned char *, machine_esi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101c5b73;
    default: break;
    }

    if ((int32_t)arg1 < 0) goto L_101c5b4a;
    E_101c5b3c: ;
    if (xi_ld32(XI_PTR(unsigned char *, arg1 * 0x10u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self))))) != 0u)
    {
        eax = arg1 * 0x10u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)));
        goto L_101c5b51;
    }
L_101c5b4a: ;
    E_101c5b4a: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    return 0u;
L_101c5b51: ;
    E_101c5b51: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    t2 = xi_ld32(XI_PTR(unsigned char *, eax + 4u));
    t3 = xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u));
    *out_eax = t3;
    *out_edx = t2;
    { xi_st32(pnx_sp0 + (-16), (uint32_t)(t2)); xi_st32(pnx_sp0 + (-12), (uint32_t)(t1)); reg_ecx = (XI_GLOBAL(uint32_t, 0x10662dccu)); TextInputFiles_FileMngFindFileNumKind1((*out_eax), (pnx_sp0_src - 0x18u), t3, &reg_ecx, out_edx); t4 = 0u; }
    t5 = (*out_edx);
    if ((uint8_t)t4 == 0u)
    {
        edx = t5;
        goto L_101c5b73;
    }
    edx = t5;
    E_101c5b6c: ;
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 0u;
L_101c5b73: ;
    E_101c5b73: ;
    xi_st32(XI_PTR(unsigned char *, arg1 * 0x10u + xi_ld32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)))), (uint32_t)(0u));
    *out_esi = in_esi;
    *out_edi = in_edi;
    *out_edx = edx;
    return 1u;
}
