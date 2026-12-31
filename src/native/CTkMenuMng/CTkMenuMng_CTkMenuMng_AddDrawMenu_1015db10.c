/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015db10.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMenuMng_CTkMenuMng_AddDrawMenu_1015db10.h"
#include "CTkMenuMng_fn_10126480_10126480.h"
#include "CTkMenuMng_fn_10126510_10126510.h"
#include "CTkMenuMng_fn_10126550_10126550.h"
#include "CTkMenuMng_fn_10126700_10126700.h"

uint32_t CTkMenuMng_CTkMenuMng_AddDrawMenu(struct CTkMenuMng *self, uint32_t in_eax, uint32_t in_ebp, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_edi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x14u;
uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    if (arg_0x4 == 0u)
    {
        eax = in_eax;
        goto L_1015db63;
    }
    ebp = arg_0x4;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, ebp) + (96)) >= 5) goto L_1015db5d;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(in_edi));
    *out_eax = in_eax;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x18u);
    t1 = (CTkMenuMng_fn_10126510(XI_PTRP(uint32_t *, self), (uint32_t *)(uintptr_t)(out_eax)), (*out_eax));
    t2 = (*out_edx);
    arg_0x4 = (uint32_t)(t1);
    if (t1 == 0u)
    {
        eax = t1;
        edx = t2;
        edi = t1;
        goto L_1015db4e;
    }
    eax = t1;
    edx = t2;
L_1015db32: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(4))));
    *out_eax = (uint32_t)(pnx_sp0_src + (uint32_t)(4));
    pnx_esp = pnx_sp0_src - 0xcu;
    t3 = CTkMenuMng_fn_10126550((uint32_t)(pnx_sp0_src + (uint32_t)(4)), edx);
    t4 = (*out_edx);
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, t3) + (96)) < 5)
    {
        edx = t4;
        edi = eax;
        eax = t3;
        goto L_1015db4e;
    }
    edx = t4;
    edi = eax;
    if (arg_0x4 != 0u)
    {
        eax = arg_0x4;
        goto L_1015db32;
    }
    eax = arg_0x4;
L_1015db4e: ;
    xi_st32(pnx_sp0 + (-16), (uint32_t)(ebp));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(edi));
    *out_eax = eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t5 = (CTkMenuMng_fn_10126700((uint32_t)(uintptr_t)(self), edi, ebp, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx)), (*out_eax));
    *out_esi = xi_ld32(pnx_sp0 + (-8));
    *out_edi = xi_ld32(pnx_sp0 + (-12));
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    return t5;
L_1015db5d: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(ebp));
    *out_eax = in_eax;
    pnx_esp = pnx_sp0_src - 0xcu;
    t6 = CTkMenuMng_fn_10126480(XI_PTRP(struct CTkMenuMng *, self), ebp, (pnx_sp0_src - 0x10u), (uint32_t *)(uintptr_t)(out_edx));
    eax = t6;
L_1015db63: ;
    return eax;
}
