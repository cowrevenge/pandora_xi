/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100a2580.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "RecvMessageTalk_100a2580.h"
#include "enQueStrCpy_100dde40.h"
#include "ChatLog_AddMessage_10127c00.h"
#include "FsTextInput_convertToString_101b7280.h"

uint32_t RecvMessageTalk(uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_ebx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_ecx = 0u;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;

    t1 = xi_ld16(XI_PTR(unsigned char *, arg3)) >> 9u;
    xi_st32(pnx_sp0 + (-416), (uint32_t)(t1));
    xi_st32(pnx_sp0 + (-420), (uint32_t)(8u));
    xi_st32(pnx_sp0 + (-424), (uint32_t)(arg3 + 7u));
    xi_st32(pnx_sp0 + (-428), (uint32_t)(0x97u));
    xi_st32(pnx_sp0 + (-432), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-408))));
    *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-408));
    { xi_st32(pnx_sp0 + (-412), (uint32_t)(((xi_ld32(pnx_sp0 + (-412)) & 0xffffff00u) | 0xbfu) & 0xff0000ffu)); t2 = enQueStrCpy(8u, t1, (uint32_t)(pnx_sp0_src + (uint32_t)(-408)), 0x97u, arg3 + 7u, in_df, (pnx_sp0_src - 0x1b4u), &reg_ecx, out_edx); }
    t3 = (*out_edx);
    if (t2 == 0u)
    {
        eax = t2;
        edx = t3;
    }
    else
    {
        eax = t2;
        xi_st32(pnx_sp0 + (-416), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-420), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-424), (uint32_t)(0x100u));
        xi_st32(pnx_sp0 + (-428), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        xi_st32(pnx_sp0 + (-432), (uint32_t)(eax));
        xi_st32(pnx_sp0 + (-436), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-408))));
        *out_edx = (uint32_t)(pnx_sp0_src + (uint32_t)(-408));
        FsTextInput_convertToString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662d40u))), 0x100u, 0u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-408)), eax, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (pnx_sp0_src - 0x1b8u), out_edx);
        t4 = (*out_edx);
        xi_st32(pnx_sp0 + (-416), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-420), (uint32_t)(1u));
        xi_st32(pnx_sp0 + (-424), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-428), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-412))));
        xi_st32(pnx_sp0 + (-432), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-256))));
        *out_edx = t4;
        { pnx_callee_eax = reg_eax; t5 = ChatLog_AddMessage(0u, XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 1u, 0u, (uint32_t)(pnx_sp0_src + (uint32_t)(-256)), (uint32_t)(pnx_sp0_src + (uint32_t)(-412)), 0u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_ebp, reg_ebx, reg_edi, reg_esi, (pnx_sp0_src - 0x1b4u), &pnx_callee_eax, &pnx_callee_ebp, &pnx_callee_ebx, &reg_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
        t6 = (*out_edx);
        eax = t5;
        edx = t6;
    }
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
}
