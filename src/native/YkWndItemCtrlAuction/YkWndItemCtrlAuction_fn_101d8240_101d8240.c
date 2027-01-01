/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d8240.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndItemCtrlAuction_fn_101d8240_101d8240.h"
#include "CTkItemInfo_Open_1013e3b0.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "YkWndList_SetLine_101f6700.h"

void YkWndItemCtrlAuction_fn_101d8240(uint32_t param_1, uint32_t param_2, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_ebp = 0u;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t in0_eax = (*out_eax);
    uint32_t in_eax = in0_eax;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    YkWndList_SetLine(XI_CAST(unsigned char *, param_1), 0xau, in_eax);
    t1 = (*out_edx);
    edx = t1;
    if ((int8_t)xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u)) >= 0)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
        ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
        goto L_101d8263;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10456a28u));
    ecx = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 8u));
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10456a28u)) + 0x18u));
    if (ecx == 2u) goto L_101d8267;
    if (ecx == 3u) goto L_101d8267;
L_101d8263: ;
    if (ecx == 0u) goto L_101d8270;
L_101d8267: ;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x30u), (uint32_t)(0x1037ed4cu));
L_101d8277: ;
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x16u), (uint16_t)(6u));
    xi_st16(XI_PTR(unsigned char *, param_1 + 0x26u), (uint16_t)(0x12u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x2cu), (uint8_t)(4u));
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x2du), (uint8_t)(4u));
    { *out_edx = edx; t2 = CTkItemInfo_Open(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578204u))), 0u, 0u, 1u, 0u, reg_ebx, reg_edi, reg_esi, in_zf, (pnx_sp0_src - 0x18u), &pnx_callee_eax, out_edx); }
    t3 = (*out_edx);
    eax = t2;
    edx = t3;
    *out_eax = eax;
    *out_edx = edx;
    { pnx_callee_eax = (*out_eax); t4 = CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0u, reg_ebp, reg_ebx, reg_edi, reg_esi, in_zf, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x14u), 0x1037ee3cu, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t5 = (*out_edx);
    eax = t4;
    edx = t5;
    xi_st8(XI_PTR(unsigned char *, param_1 + 0x89au), (uint8_t)(0u));
    reg_esi = in_esi;
    *out_edx = edx;
    { *out_eax = eax; return; }
L_101d8270: ;
    xi_st32(XI_PTR(unsigned char *, param_1 + 0x30u), (uint32_t)(0x1037ed3cu));
    goto L_101d8277;
    return;
}
