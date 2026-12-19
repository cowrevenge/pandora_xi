/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1025bea0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTitle_fn_1025bea0_1025bea0.h"
#include "char_is_double_byte_lead_1011da80.h"
#include "sjis_read_char_1011daa0.h"

uint32_t CTkTitle_fn_1025bea0(struct CTkTitle *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_1025bebc;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    ecx = (XI_GLOBAL(uint32_t, 0x10456a28u));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    if (eax == 2u) goto L_1025bf19;
    if (eax == 3u) goto L_1025bf19;
L_1025bebc: ;
    if ((int32_t)eax <= 0) goto L_1025bf2e;
    if ((int32_t)eax <= 2) goto L_1025bf19;
    if (eax != 3u) goto L_1025bf2e;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-8)));
    sjis_read_char(XI_CAST(unsigned char *, ecx), arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-4)), ecx, edx, &pnx_callee_ecx, &pnx_callee_edx);
    t1 = machine_edx;
    if ((uint16_t)(uintptr_t)self - 0x85bfu > 0x1cu)
    {
        edx = t1;
        goto L_1025bf08;
    }
    t2 = xi_ld32(XI_PTR(unsigned char *, 0x1025bf40u + xi_ld8(XI_PTR(unsigned char *, 0x1025bf48u + (uint16_t)(uintptr_t)(uint32_t)(uintptr_t)(self) - 0x85bfu)) * 4u));
    edx = xi_ld8(XI_PTR(unsigned char *, 0x1025bf48u + (uint16_t)(uintptr_t)(uint32_t)(uintptr_t)(self) - 0x85bfu));
    switch (t2 - XI_RD)
    {
    case 0x1025bf00u: goto L_1025bf00;
    case 0x1025bf08u: goto L_1025bf08;
    default: XI_TRAP(0x1025bef9u, "switch");
    }
    return 0;
L_1025bf00: ;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = edx;
    return 1u;
L_1025bf08: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t3 = pnx_gcall(0x1011dc00u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)(arg1));
    t4 = machine_edx;
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edx = t4;
    return t3;
L_1025bf19: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    *out_eax = eax;
    *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = pnx_gcall(0x1011dc00u, 0x0u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)(arg1));
    t6 = machine_edx;
    *out_edx = t6;
    return t5;
L_1025bf2e: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(arg1));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t7 = (char_is_double_byte_lead(arg1, eax, ecx, edx, &pnx_callee_eax), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    return t7;
    return eax;
}
