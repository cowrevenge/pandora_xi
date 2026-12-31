/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10227680.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiAtelMess_do_GetCell_10227680.h"
#include "DmsgText_GetCell_102578d0.h"
#include "XiString_Assign_cstr_wrapper_10258b80.h"
#include "forward_to_XiString_Assign_cstr_stub_10258810.h"
#include "forward_to_XiString_Assign_cstr_stub_a_10258990.h"
#include "forward_to_XiString_Assign_cstr_stub_c_10258cc0.h"

uint32_t XiAtelMess_do_GetCell(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_edx)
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
        goto L_102276a4;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (8));
    edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u))) + (24));
    if (eax == 2u) goto L_1022769d;
    if (eax != 3u)
    {
        cf = eax < 3u;
        zf = eax == 3u;
        goto L_102276a7;
    }
L_1022769d: ;
    eax = 1u;
L_102276ad: ;
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x10227734u + eax * 4u));
    switch (t1 - XI_RD)
    {
    case 0x102276b4u: goto L_102276b4;
    case 0x102276d0u: goto L_102276d0;
    case 0x102276ecu: goto L_102276ec;
    case 0x10227708u: goto L_10227708;
    default: XI_TRAP(0x102276adu, "switch");
    }
    return (uint32_t)(eax);
L_102276a4: ;
    cf = eax < 3u;
    zf = eax == 3u;
L_102276a7: ;
    if (!cf && !zf) goto L_1022772d;
    goto L_102276ad;
L_102276b4: ;
    *out_edx = edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t13 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 0u, in_esi, in_esi, (pnx_sp0_src - 0x10u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t14 = (*out_edx);
    *out_edx = t14;
    (forward_to_XiString_Assign_cstr_stub_c(XI_CAST(unsigned char *, arg1), eax, edx, (pnx_sp0_src - 0xcu)), 0u);
    t15 = (*out_edx);
    *out_edx = t15;
    return (uint32_t)(eax);
L_102276d0: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t10 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 1u, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t11 = (*out_edx);
    *out_edx = t11;
    (forward_to_XiString_Assign_cstr_stub_a(eax, (pnx_esp - 0x8u), &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t12 = (*out_edx);
    *out_edx = t12;
    return (uint32_t)(eax);
L_102276ec: ;
    *out_edx = arg2;
    pnx_esp = pnx_sp0_src - 0x4u;
    t7 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 2u, in_esi, in_esi, (pnx_esp - 0xcu), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t8 = (*out_edx);
    *out_edx = t8;
    (forward_to_XiString_Assign_cstr_stub(XI_CAST(unsigned char *, arg1), eax, edx, (pnx_esp - 0x8u)), 0u);
    t9 = (*out_edx);
    *out_edx = t9;
    return (uint32_t)(eax);
L_10227708: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    t2 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 4u, in_esi, in_esi, (pnx_sp0_src - 0x14u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t3 = (*out_edx);
    *out_edx = t3;
    pnx_esp = pnx_sp0_src - 0x8u;
    t4 = (uint32_t)(uintptr_t)(DmsgText_GetCell(0u, (unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), arg2, 3u, in_esi, in_esi, (pnx_sp0_src - 0x18u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi));
    t5 = (*out_edx);
    *out_edx = t5;
    pnx_esp = pnx_sp0_src - 0xcu;
    (XiString_Assign_cstr_wrapper(XI_CAST(unsigned char *, arg1), t4, t2, edx, (pnx_sp0_src - 0x14u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t6 = (*out_edx);
    edx = t6;
L_1022772d: ;
    *out_edx = edx;
    return (uint32_t)(eax);
}
