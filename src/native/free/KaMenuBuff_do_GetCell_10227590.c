/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227590.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KaMenuBuff_do_GetCell_10227590.h"
#include "DmsgText_GetCell_102578d0.h"
#include "DmsgText_GetDwordCell_10257940.h"
#include "KaBuffData_do_Assign_cstr_102588c0.h"
#include "TargetMenuSubB_wraps_Assign_cstr_102586d0.h"
#include "XiString_Assign_cstr_wrapper_b_10258a80.h"
#include "forward_to_XiString_Assign_cstr_stub_b_10258c40.h"

uint32_t KaMenuBuff_do_GetCell(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t cf;
    uint32_t eax = 0u;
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
    return (uint32_t)(eax);
L_102275b5: ;
    cf = eax < 3u;
    zf = eax == 3u;
L_102275b8: ;
    if (!cf && !zf) goto L_1022765f;
    goto L_102275be;
L_102275c5: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t17 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0u, in_esi, in_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t18 = (*out_edx);
    *out_edx = t18;
    forward_to_XiString_Assign_cstr_stub_b(XI_CAST(unsigned char *, arg1), t17, arg1, edx, (pnx_sp0_src - 0x10u), t17, &pnx_callee_ecx);
    t19 = (*out_edx);
    *out_edx = t19;
    return (uint32_t)(eax);
L_102275e2: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t14 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0u, in_esi, in_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t15 = (*out_edx);
    *out_edx = t15;
    pnx_esp = pnx_sp0_src - 0xcu;
    (KaBuffData_do_Assign_cstr(XI_CAST(unsigned char *, arg1), 2u, t14, 0xffffffffu, edx, (pnx_sp0_src - 0x18u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t16 = (*out_edx);
    *out_edx = t16;
    return (uint32_t)(eax);
L_10227603: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t9 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 1u, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t10 = (*out_edx);
    *out_edx = t10;
    pnx_esp = pnx_sp0_src - 0x8u;
    t11 = (uint32_t)(uintptr_t)(DmsgText_GetDwordCell((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0u, (pnx_sp0_src - 0x18u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t12 = (*out_edx);
    *out_edx = t12;
    pnx_esp = pnx_sp0_src - 0xcu;
    (TargetMenuSubB_wraps_Assign_cstr(arg1, 3u, t11, t9, (pnx_sp0_src - 0x18u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t13 = (*out_edx);
    *out_edx = t13;
    return (uint32_t)(eax);
L_1022762d: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x8u;
    t2 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 2u, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t3 = (*out_edx);
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (uint32_t)(uintptr_t)(DmsgText_GetDwordCell((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 1u, (pnx_sp0_src - 0x18u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t5 = (*out_edx);
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = (uint32_t)(uintptr_t)(DmsgText_GetDwordCell((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0u, (pnx_sp0_src - 0x1cu), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)));
    t7 = (*out_edx);
    *out_edx = t7;
    pnx_esp = pnx_sp0_src - 0x10u;
    (XiString_Assign_cstr_wrapper_b(XI_CAST(unsigned char *, arg1), t4, t2, 2u, 0u, t6, (pnx_sp0_src - 0x20u), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t8 = (*out_edx);
    edx = t8;
L_1022765f: ;
    *out_edx = edx;
    return (uint32_t)(eax);
}
