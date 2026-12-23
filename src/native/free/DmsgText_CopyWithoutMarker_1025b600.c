/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025b600.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "DmsgText_CopyWithoutMarker_1025b600.h"
#include "char_is_double_byte_lead_1011da80.h"

uint32_t DmsgText_CopyWithoutMarker(uint32_t arg4, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    if (arg4 == 0u) goto L_1025b68e;
    eax = 0u;
    edx = in_edx;
    ebx = 0u;
    loc_4 = 0u;
L_1025b619: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg3 + eax)) != 0x15u)
    {
        ecx = (arg3 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg3 + eax));
        esi = arg3 + eax;
        goto L_1025b62f;
    }
    loc_4 = eax + 1u;
    eax = eax + 1u;
L_1025b66c: ;
    if (eax < arg4) goto L_1025b619;
    xi_st8(XI_PTR(unsigned char *, arg1 + ebx), (uint8_t)(0u));
    *out_edx = edx;
    return ebx;
L_1025b62f: ;
    *out_eax = eax;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t1 = (char_is_double_byte_lead(esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    if (arg2 == 0u)
    {
        eax = t1;
        goto L_1025b647;
    }
    eax = t1;
    if (eax + ebx >= arg2)
    {
        edx = eax + ebx;
        goto L_1025b67e;
    }
L_1025b647: ;
    edi = arg1 + ebx;
    ecx = eax >> 2u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-4 : 4u); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = eax & 3u;
    while (ecx) { xi_st8(XI_PTR(unsigned char *, edi) + (0), (uint8_t)(xi_ld8(XI_PTR(unsigned char *, esi) + (0)))); esi += (in_df ? (uint32_t)-1 : 1u); edi += (in_df ? (uint32_t)-1 : 1u); ecx--; }
    xi_st8(XI_PTR(unsigned char *, arg1 + eax + ebx), (uint8_t)(0u));
    edx = eax;
    ebx = eax + ebx;
    t2 = eax;
    eax = loc_4 + t2;
    loc_4 = loc_4 + t2;
    goto L_1025b66c;
L_1025b67e: ;
    xi_st8(XI_PTR(unsigned char *, arg1 + ebx), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, arg1 + ebx), (uint8_t)(0u));
    *out_edx = edx;
    return ebx;
L_1025b68e: ;
    xi_st8(XI_PTR(unsigned char *, arg1) + (0), (uint8_t)(0u));
    return 0u;
    return eax;
}
