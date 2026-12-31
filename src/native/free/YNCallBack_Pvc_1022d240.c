/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1022d240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YNCallBack_Pvc_1022d240.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "KaMenuMagicSel_Create_1022c3a0.h"
#include "YNCallBack_Pvc_step_Init_1022c070.h"

uint32_t YNCallBack_Pvc(uint32_t arg2, uint32_t in_df, uint32_t in_eax, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx = in_edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((uint8_t)arg2 != 1u)
    {
        eax = in_eax;
        edx = in_edx;
    }
    else
    {
        t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u))) + (104));
        t2 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u))) + (100));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (YNCallBack_Pvc_step_Init(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a7cu))), t2, t1, in_df, (XI_GLOBAL(uint32_t, 0x10667a70u)), in_ebp, in_ebx, in_edi, (*out_edx), in_esi, in_of, in_pf, in_sf, in_zf, in_ebx, in_edi, in_esi, (pnx_esp - 0xcu), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t3 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u))) + (104));
        t4 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u))) + (100));
        *out_edx = t4;
        (KaMenuMagicSel_Create(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u))), t4, 1u, t3, in_ebp, in_ebx, in_edi, edx, in_esi, in_zf, in_ebp, in_ebx, in_edi, in_esi, (pnx_esp - 0x10u), out_eax, &pnx_callee_ebp, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), (*out_eax));
        t5 = (*out_edx);
        t6 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10667a70u))) + (8));
        *out_eax = (XI_GLOBAL(uint32_t, 0x10667a70u));
        t7 = (XI_GLOBAL(uint32_t, 0x10667a70u));
        t8 = CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t6, 0u, t5, (uint32_t *)(uintptr_t)(out_edx));
        t9 = (*out_edx);
        eax = t8;
        edx = t9;
    }
    *out_edx = edx;
    return eax;
}
