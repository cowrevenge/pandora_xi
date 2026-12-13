/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_do_GetCell_10227590.h"
#include "DmsgText_GetCell_102578d0.h"
#include "DmsgText_GetDwordCell_10257940.h"
#include "KaBuffData_do_Assign_cstr_102588c0.h"
#include "TargetMenuSubB_wraps_Assign_cstr_102586d0.h"
#include "XiString_Assign_cstr_wrapper_b_10258a80.h"
#include "forward_to_XiString_Assign_cstr_stub_b_10258c40.h"

void KaMenuBuff_do_GetCell(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t cf;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t17;
    uint32_t t18;
    uint32_t t19;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    uint32_t zf;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24)) >= 0)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
        edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
        goto L_102275b5;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    if (eax == 2u) goto L_102275ae;
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_102275b8;
    }
L_102275ae: ;
    eax = 1u;
L_102275be: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10227664u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102275c5u: goto L_102275c5;
    case 0x102275e2u: goto L_102275e2;
    case 0x10227603u: goto L_10227603;
    case 0x1022762du: goto L_1022762d;
    default: XI_TRAP(0x102275beu, "switch");
    }
    return;
L_102275b5: ;
    cf = eax < 3u;
    zf = eax == 3u;
L_102275b8: ;
    if (!cf && !zf) goto L_1022765f;
    goto L_102275be;
L_102275c5: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t17 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0u, eax, (uint32_t)(uintptr_t)(self), edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    t18 = machine_edx;
    *out_edx = t18;
    forward_to_XiString_Assign_cstr_stub_b(XI_CAST(unsigned char *, arg1), t17, eax, arg1, edx, t17, &pnx_callee_ecx);
    t19 = machine_edx;
    *out_edx = t19;
    return;
L_102275e2: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t14 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0u, eax, (uint32_t)(uintptr_t)(self), edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    t15 = machine_edx;
    *out_edx = t15;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    (KaBuffData_do_Assign_cstr(XI_CAST(unsigned char *, arg1), 2u, t14, 0xffffffffu, arg1, edx, edx, &pnx_callee_edx), 0u);
    t16 = machine_edx;
    *out_edx = t16;
    return;
L_10227603: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t9 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 1u, eax, (uint32_t)(uintptr_t)(self), edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    t10 = machine_edx;
    *out_edx = t10;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t11 = (uint32_t)(uintptr_t)(DmsgText_GetDwordCell((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0u, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_edx));
    t12 = machine_edx;
    *out_edx = t12;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    (TargetMenuSubB_wraps_Assign_cstr(arg1, 3u, t11, t9, edx), 0u);
    t13 = machine_edx;
    *out_edx = t13;
    return;
L_1022762d: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t2 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 2u, eax, (uint32_t)(uintptr_t)(self), edx, in_esi, in_esi, &pnx_callee_eax, &pnx_callee_edx, &pnx_callee_esi));
    t3 = machine_edx;
    *out_edx = t3;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    t4 = (uint32_t)(uintptr_t)(DmsgText_GetDwordCell((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 1u, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_edx));
    t5 = machine_edx;
    *out_edx = t5;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-16)));
    t6 = (uint32_t)(uintptr_t)(DmsgText_GetDwordCell((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0u, (uint32_t)(uintptr_t)(self), edx, &pnx_callee_edx));
    t7 = machine_edx;
    *out_edx = t7;
    xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-8)));
    (XiString_Assign_cstr_wrapper_b(XI_CAST(unsigned char *, arg1), 2u, 0u, t6, t4, t2, edx, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    edx = t8;
L_1022765f: ;
    *out_edx = edx;
    return;
}
