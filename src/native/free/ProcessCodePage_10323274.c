/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323274.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ProcessCodePage_10323274.h"
#include "fn_10312827_10312827.h"
#include "fn_10320960_10320960.h"

void ProcessCodePage(unsigned char *self, uint32_t arg1, uint32_t in_cf, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x1cu;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_10;
    uint32_t loc_1c;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(in_esi));
    if (arg1 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_103232b2;
    }
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_103232b2;
    }
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1034b288u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x24u);
    t1 = fn_10320960(0u, arg1, 0x1034b288u, in_cf, in_eax, (*out_ecx), in_eax, (uint32_t *)(uintptr_t)(out_edx));
    t2 = (*out_edx);
    if (t1 == 0u)
    {
        ecx = 0x1034b288u;
        edx = t2;
        goto L_103232b2;
    }
    eax = t1;
    edx = t2;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0x1034b284u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(arg1));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t3 = fn_10320960(0u, arg1, 0x1034b284u, in_cf, eax, (*out_ecx), eax, (uint32_t *)(uintptr_t)(out_edx));
    t4 = (*out_edx);
    if (t3 != 0u)
    {
        eax = t3;
        ecx = 0x1034b284u;
        edx = t4;
        esi = arg1;
        goto L_103232d0;
    }
    edx = t4;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0xbu));
    ecx = 0x1034b284u;
    loc_1c = 0xbu;
L_103232bd: ;
    xi_st32(XI_PTR(unsigned char *, pnx_sp0_src) + (-32), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b2a38u))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x10u;
    t5 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b2a3cu))), 0x10u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(ecx), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b2a38u))), (uint32_t)(uintptr_t)(loc_1c), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))), 8u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    if (t5 == 0u) goto L_103232d7;
    eax = t5;
    ecx = t6;
    edx = t7;
    esi = (uint32_t)(pnx_sp0_src + (uint32_t)(-12));
L_103232d0: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(esi));
    pnx_esp = pnx_sp0_src - 0x10u;
    fn_10312827(XI_CAST(unsigned char *, (*out_ecx)), esi, 0u, edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
L_103232d7: ;
    *out_esi = xi_ld32(pnx_sp0 + (-16));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return;
L_103232b2: ;
    xi_st32(pnx_sp0 + (-20), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-12))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0x1004u));
    loc_1c = 0x1004u;
    loc_4 = in_ebp;
    loc_10 = in_esi;
    goto L_103232bd;
}
