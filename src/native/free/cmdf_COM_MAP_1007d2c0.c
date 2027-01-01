/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1007d2c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "cmdf_COM_MAP_1007d2c0.h"
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"
#include "KmItem_fn_100fc160_100fc160.h"
#include "map_open_for_player_101f7810.h"

uint32_t cmdf_COM_MAP(unsigned char *self, uint32_t arg3, uint32_t in_af, uint32_t in_cf, uint32_t in_df, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_of, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    uint32_t reg_eax = 0u;
    uint32_t reg_ebp = in_ebp;
    uint32_t reg_ebx = in_ebx;
    uint32_t reg_edi = in_edi;
    uint32_t reg_esi = in_esi;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;

    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    t1 = KmItem_fn_100fc160();
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (!(t1 >> 8u & 1u))
    {
        ecx = t2;
        edx = t3;
        goto L_1007d2dc;
    }
    edx = t3;
    *out_edx = edx;
    { pnx_callee_eax = reg_eax; CTkMsgWinData_CTkMsgWinData_AddErrMsg(0u, XI_CAST(struct CTkMsgWinData *, (XI_GLOBAL(uint32_t, 0x10578158u))), 2u, in_af, in_cf, in_df, reg_ebp, reg_ebx, reg_edi, (*out_edx), reg_esi, in_of, in_pf, in_sf, in_zf, reg_edi, (pnx_sp0_src - 0x8u), &pnx_callee_eax, out_ecx, &pnx_callee_edi, out_edx, &pnx_callee_esi); }
    t4 = (*out_edx);
    *out_edx = t4;
    return arg3;
L_1007d2dc: ;
    if ((XI_GLOBAL(uint32_t, 0x10663888u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x10663888u));
        goto L_1007d2f1;
    }
    eax = (XI_GLOBAL(uint32_t, 0x10663888u));
    if (xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u)
    {
        edx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
        goto L_1007d2fb;
    }
    edx = xi_ld32(XI_PTR(unsigned char *, eax + 8u));
    eax = (eax & 0xffffff00u) | xi_ld32(XI_PTR(unsigned char *, eax + 8u)) != 0u;
L_1007d2f1: ;
    *out_edx = edx;
    pnx_gcall_at((pnx_sp0_src - 0x0u), 0x101f7810u, 0x0u, 0u, 0u, 0u, 1u, 0u);
    t5 = (*out_edx);
    edx = t5;
L_1007d2fb: ;
    *out_edx = edx;
    return arg3;
}
