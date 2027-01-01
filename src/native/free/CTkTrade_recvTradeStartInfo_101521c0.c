/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101521c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkTrade_recvTradeStartInfo_101521c0.h"
#include "CTkTrade_RequestEnterTradeMode_10151cb0.h"
#include "menu_holdtime_fn_10210fc0_10210fc0.h"

void CTkTrade_recvTradeStartInfo(uint32_t param_1, uint32_t param_2, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_edx = (*out_edx);
    uint32_t in_edx = in0_edx;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    if (param_2 == 0u) goto L_10152236;
    if (param_2 != xi_ld32(XI_PTR(unsigned char *, param_1 + 0x78u))) goto L_1015220b;
    ecx = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x78u));
    t1 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x74u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x6cu), (uint32_t)(t1));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x70u), (uint32_t)(ecx));
    eax = param_1 + 0x9cu;
L_101521ec: ;
    t2 = xi_ld8(XI_PTR(unsigned char *, eax));
    xi_st8(XI_PTR(unsigned char *, eax - 0x20u), (uint8_t)((uint8_t)t2));
    if ((uint8_t)t2 != 0u)
    {
        eax = eax + 1u;
        ecx = (ecx & 0xffffff00u) | t2;
        goto L_101521ec;
    }
    eax = eax + 1u;
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x9cu), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x74u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x78u), (uint32_t)(0u));
    *out_ebx = 0u;
    pnx_gcall_at((pnx_sp0_src - 0x8u), 0x10151cb0u, 0x2u, 0u, param_1, 0u, 0u);
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
L_1015220b: ;
    if (param_2 == xi_ld32(XI_PTR(unsigned char *, param_1 + 0x70u)))
    {
        t3 = xi_ld32(XI_PTR(unsigned char *, param_1 + 0x24u));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x74u), (uint32_t)(0u));
        xi_st32(XI_PTR(unsigned char *, param_1 + 0x78u), (uint32_t)(0u));
        xi_st8(XI_PTR(unsigned char *, param_1 + 0x9cu), (uint8_t)(0u));
        if (t3 == 0u)
        {
            eax = t3;
            edx = in_edx;
        }
        else
        {
            eax = t3;
            *out_eax = eax;
            t4 = menu_holdtime_fn_10210fc0(0u, XI_CAST(struct menu_holdtime *, (XI_GLOBAL(uint32_t, 0x10664520u))), (*out_eax), in_edx, reg_esi, reg_esi, (pnx_sp0_src - 0x10u), 0u, out_edx, &pnx_callee_esi);
            t5 = (*out_edx);
            eax = t4;
            edx = t5;
        }
        *out_ebx = 0u;
        pnx_gcall_at((pnx_sp0_src - 0x8u), 0x10151cb0u, 0x2u, 0u, param_1, 0u, 0u);
    }
L_10152236: ;
    *out_ebx = in_ebx;
    reg_esi = in_esi;
    reg_edi = in_edi;
    return;
}
