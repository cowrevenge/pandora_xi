/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10109d70.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "GNString_encode_10109d70.h"
#include "GNString_Empty_101094d0.h"
#include "GNString_assign_substring_10109340.h"
#include "std_string_assign_cstr_101093b0.h"

void GNString_encode(uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-36), xi_ld32(pnx_sp0 + (-24)));
    t1 = (GNString_Empty(0u, XI_CAST(unsigned char *, arg2), 0u, in_eax, edi, (*out_edx), esi, edi, esi, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
        eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
        edx = t3;
        esi = 0u;
        edi = arg1;
        goto L_10109e3e;
    }
    eax = (t1 & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1) + (0));
    ecx = t2;
    edx = t3;
    esi = 0u;
    edi = arg1;
L_10109d95: ;
    if ((uint8_t)eax != 0x22u)
    {
        esi = esi + 1u;
        goto L_10109dba;
    }
    esi = esi + 1u;
    xi_st8(pnx_sp0 + (-7), (uint8_t)((uint8_t)eax));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi - 1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0x5cu));
    xi_st8(pnx_sp0 + (-6), (uint8_t)(0u));
    *out_eax = esi - 1u;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t4 = GNString_assign_substring(XI_CAST(unsigned char *, arg2), edi, esi - 1u, 0u, 0u, 0u, in_ebp, in_ebx, edx, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    eax = t4;
    edx = t5;
L_10109e1a: ;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    t7 = (std_string_assign_cstr(XI_CAST(unsigned char *, arg2), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), 0u, eax, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    eax = t7;
    edx = t8;
    edi = edi + (uint16_t)esi;
    esi = 0u;
L_10109e2b: ;
    if (xi_ld8(XI_PTR(unsigned char *, edi + (uint16_t)esi)) != 0u)
    {
        eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint16_t)esi));
        ecx = (uint16_t)esi;
        goto L_10109d95;
    }
    eax = (eax & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, edi + (uint16_t)esi));
L_10109e3e: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    GNString_assign_substring(XI_CAST(unsigned char *, arg2), edi, esi, 0u, 0u, 0u, in_ebp, in_ebx, edx, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    return;
L_10109dba: ;
    if ((uint8_t)eax != 0xau) goto L_10109dc9;
    xi_st8(pnx_sp0 + (-7), (uint8_t)(0x6eu));
    xi_st8(pnx_sp0 + (-6), (uint8_t)(0u));
L_10109e04: ;
    xi_st32(pnx_sp0 + (-28), (uint32_t)(esi - 1u));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(edi));
    xi_st8(pnx_sp0 + (-8), (uint8_t)(0x5cu));
    *out_edx = esi - 1u;
    xi_st32(pnx_sp0 + (24), xi_ld32(pnx_sp0 + (-24)));
    GNString_assign_substring(XI_CAST(unsigned char *, arg2), edi, esi - 1u, 0u, 0u, 0u, in_ebp, in_ebx, edx, 0u, 0u, 0u, 0u, (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_edx);
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    edx = t6;
    goto L_10109e1a;
L_10109dc9: ;
    if ((uint8_t)eax < 0x20u) goto L_10109de5;
    if ((uint8_t)eax == 0x7fu) goto L_10109de5;
    if ((int8_t)eax < 0)
    {
        if (xi_ld8(XI_PTR(unsigned char *, edi + (uint16_t)esi)) != 0u)
        {
            esi = esi + 1u;
        }
    }
    goto L_10109e2b;
L_10109de5: ;
    xi_st8(pnx_sp0 + (-7), (uint8_t)((uint8_t)eax >> 6u));
    xi_st8(pnx_sp0 + (-6), (uint8_t)(eax >> 3u & 7u));
    xi_st8(pnx_sp0 + (-5), (uint8_t)(eax & 7u));
    xi_st8(pnx_sp0 + (-4), (uint8_t)(0u));
    eax = (eax & 0xffffff00u) | (eax & 7u);
    goto L_10109e04;
}
