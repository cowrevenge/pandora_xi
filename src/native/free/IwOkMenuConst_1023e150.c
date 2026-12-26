/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwOkMenuConst_1023e150.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "XiString_Assign_cstr_1018d430.h"

uint32_t IwOkMenuConst(uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
uint32_t eax;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    t1 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10668ff8u))) + (20));
    t2 = (XI_GLOBAL(uint32_t, 0x10668ff8u));
    xi_st8(XI_PTR(unsigned char *, t2) + (600), (uint8_t)(1u));
    if (t1 != 0u)
    {
        edx = in_edx;
    }
    else
    {
        eax = t1;
        esi = t2;
        xi_st32(XI_PTR(unsigned char *, esi) + (604), (uint32_t)(0u));
        *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
        (XiString_Assign_cstr(esi + 0x24cu, 0u, 0u, 0u, in_ebx, in_edi, esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
        t3 = (*out_edx);
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        edx = t3;
    }
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x4u;
    (XiString_Assign_cstr((XI_GLOBAL(uint32_t, 0x10668ff8u)) + 0x24cu, 0u, 0u, 0u, in_ebx, in_edi, esi, 0u, 0u, 0u, in_zf, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t4 = (*out_edx);
    *out_edx = t4;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10350334u, 1u, 0u, in_edi, esi, in_zf, in_ebx, in_edi, esi, (pnx_esp - 0x10u), 0x10350334u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_ecx, &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi);
    t5 = (*out_edx);
    *out_edx = t5;
    return 0u;
    return eax;
}
