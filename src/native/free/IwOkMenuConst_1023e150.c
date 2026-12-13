/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1023e150.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "IwOkMenuConst_1023e150.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "XiString_Assign_cstr_1018d430.h"

uint32_t IwOkMenuConst(uint32_t arg1, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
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
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
        (XiString_Assign_cstr(0u, esi + 0x24cu, edx), 0u);
        t3 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, esi) + (20), (uint32_t)(0u));
        edx = t3;
    }
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    (XiString_Assign_cstr(arg1, (XI_GLOBAL(uint32_t, 0x10668ff8u)) + 0x24cu, edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x10350334u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, esi, in_zf, in_ebx, in_edi, esi, 0x10350334u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t5 = machine_edx;
    *out_edx = t5;
    return 0u;
    return eax;
}
