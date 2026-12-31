/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101f8d50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndMapMain_fn_101f8d50_101f8d50.h"
#include "YkWndMapMain_AddMark_iiss_101f8cf0.h"

uint32_t YkWndMapMain_fn_101f8d50(uint32_t pnx_entry, struct YkWndMapMain *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t arg_0xc, uint32_t arg_0x10, uint32_t *out_esi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x18u;
uint32_t eax = in_eax;
    uint32_t loc_4;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
;
    switch (pnx_entry)
    {
    case 0x101f8d5du: eax = in_eax; self = XI_CAST(struct YkWndMapMain *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_101f8d5d;
    case 0x101f8d77u: eax = in_eax; self = XI_CAST(struct YkWndMapMain *, machine_esi); goto E_101f8d77;
    case 0x101f8d95u: eax = in_eax; loc_4 = xi_ld32(pnx_sp0 + (-4)); goto E_101f8d95;
    default: break;
    }
E_101f8d50:
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_esi));
    if ((int32_t)(uintptr_t)(self->field_0xfc) < 0)
    {
        loc_4 = in_esi;
    }
    else
    {
        eax = (self->field_0xfc);
E_101f8d5d:
        t1 = arg_0x10;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t1));
        t2 = arg_0xc;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t2));
        xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(16))));
        xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))));
        xi_st32(pnx_sp0 + (-24), (uint32_t)(eax));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcu);
        pnx_gcall_at(pnx_esp, 0x101f7570u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(12))), (uint32_t)(uintptr_t)((uint32_t)(pnx_sp0_src + (uint32_t)(16))));
E_101f8d77:
        t3 = arg_0x10;
        xi_st32(pnx_sp0 + (-8), (uint32_t)(t3));
        t4 = arg_0xc;
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t4));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(arg2));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(arg1));
        pnx_esp = pnx_sp0_src - 0x4u;
        (YkWndMapMain_AddMark_iiss((uint32_t)(uintptr_t)(self), arg1, arg2, t4, t3, (pnx_esp - 0x14u), (uint32_t *)(uintptr_t)((pnx_esp - 0x14u)), &pnx_callee_edx), 0u);
        loc_4 = xi_ld32(pnx_sp0 + (-4));
    }
E_101f8d95:
    *out_esi = loc_4;
    return (uint32_t)(eax);
}
