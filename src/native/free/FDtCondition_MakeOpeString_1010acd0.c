/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1010acd0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FDtCondition_MakeOpeString_1010acd0.h"
#include "GNString_ctor_RC8GNString_101091b0.h"
#include "GNString_fn_10109110_10109110.h"
#include "NetCellFont_Release_101090a0.h"
#include "std_string_assign_cstr_101093b0.h"

uint32_t FDtCondition_MakeOpeString(unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[88];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 48;
uint32_t eax;
    uint32_t edx;
    uint32_t loc_10;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_esi));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-20), xi_ld32(pnx_sp0 + (-12)));
    (GNString_fn_10109110((uint32_t)(uintptr_t)(pnx_sp0 + (-8)), eax, (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), edx, &pnx_callee_eax), 0u);
    t1 = machine_edx;
    if (xi_ld32(self + (24)) == 0u)
    {
        eax = xi_ld32(self + (24));
        edx = t1;
        goto L_1010acfb;
    }
    eax = xi_ld32(self + (24));
    edx = t1;
    if (eax == 1u)
    {
        eax = eax - 1u;
        goto L_1010acf4;
    }
    eax = eax - 1u;
    if (eax != 1u) goto L_1010ad09;
    eax = eax - 1u;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1036bf0cu));
    loc_10 = 0x1036bf0cu;
L_1010ad00: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), loc_10, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    edx = t2;
L_1010ad09: ;
    if (xi_ld32(self + (28)) > 5u) goto L_1010ad49;
    eax = xi_ld32(self + (28));
    t3 = xi_ld32(XI_PTR(unsigned char *, 0x1010ad6cu + eax * 4u));
    switch (t3 - XI_RD)
    {
    case 0x1010ad18u: goto L_1010ad18;
    case 0x1010ad1fu: goto L_1010ad1f;
    case 0x1010ad26u: goto L_1010ad26;
    case 0x1010ad2du: goto L_1010ad2d;
    case 0x1010ad34u: goto L_1010ad34;
    case 0x1010ad3bu: goto L_1010ad3b;
    default: XI_TRAP(0x1010ad11u, "switch");
    }
    return 0;
L_1010acf4: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1036bf10u));
    loc_10 = 0x1036bf10u;
    goto L_1010ad00;
L_1010acfb: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1036bf14u));
    loc_10 = 0x1036bf14u;
    goto L_1010ad00;
L_1010ad18: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1036bf08u));
    loc_10 = 0x1036bf08u;
L_1010ad40: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (std_string_assign_cstr(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), loc_10, 0u, eax, edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    edx = t4;
L_1010ad49: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t5 = (GNString_ctor_RC8GNString(arg1, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8)), eax, arg1, edx, &pnx_callee_eax), 0u);
    t6 = machine_edx;
    (NetCellFont_Release(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
    return arg1;
L_1010ad1f: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1036bf04u));
    loc_10 = 0x1036bf04u;
    goto L_1010ad40;
L_1010ad26: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1036bf00u));
    loc_10 = 0x1036bf00u;
    goto L_1010ad40;
L_1010ad2d: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1036befcu));
    loc_10 = 0x1036befcu;
    goto L_1010ad40;
L_1010ad34: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1036bef8u));
    loc_10 = 0x1036bef8u;
    goto L_1010ad40;
L_1010ad3b: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0x1036bef4u));
    loc_10 = 0x1036bef4u;
    goto L_1010ad40;
    return eax;
}
