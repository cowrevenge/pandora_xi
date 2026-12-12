/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1012f570.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkDelivery_PhaseAddressInit_1012f570.h"
#include "CTkMenuMng_fn_1015db80_1015db80.h"
#include "CTkStringDlg_SetCaptionString_1014f7d0.h"
#include "CTkStringDlg_SetMode_1014f250.h"
#include "CTkStringDlg_SetString_1014f780.h"
#include "SendReqPost_work_100f7b70.h"

void CTkDelivery_PhaseAddressInit(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[76];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 36;
uint32_t eax;
    uint32_t ecx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t16;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    ;
    switch (pnx_entry)
    {
    case 0x1012f580u: eax = in_eax; ecx = in_ecx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012f580;
    case 0x1012f58bu: eax = in_eax; ecx = in_ecx; in_edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1012f58b;
    default: break;
    }
E_1012f570:
    if (xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (8)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (8));
        ecx = (XI_GLOBAL(uint32_t, 0x10578470u));
        goto L_1012f58b;
    }
E_1012f580:
    xi_st16(self + (436), (uint16_t)(0x18u));
    *out_esi = in_esi;
    return;
L_1012f58b: ;
E_1012f58b:
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t1 = (CTkStringDlg_SetString(XI_CAST(unsigned char *, ecx), 0x103d3c84u, &pnx_callee_eax), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = (XI_GLOBAL(uint32_t, 0x10578470u));
    (CTkStringDlg_SetMode(XI_CAST(uint32_t *, t3), 1u, eax, 0u), 0u);
    t4 = in_ecx;
    t5 = machine_edx;
    t6 = (XI_GLOBAL(uint32_t, 0x10578470u));
    xi_st16(XI_PTR(unsigned char *, t6) + (348), (uint16_t)(0u));
    *out_eax = t6;
    *out_edx = t5;
    t7 = ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10152ef0u)(9u, 0x2eu);
    t8 = machine_edx;
    t9 = (CTkStringDlg_SetCaptionString(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))), t7, (XI_GLOBAL(uint32_t, 0x10578470u)), 0u), 0u);
    xi_st32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (24), (uint32_t)(0u));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10578470u));
    t10 = (XI_GLOBAL(uint32_t, 0x10578470u));
    ((uint32_t (*)(uint32_t, uint32_t))(uintptr_t)0x10118db0u)(1u, 0u);
    t11 = machine_edx;
    t12 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578470u))) + (8));
    *out_eax = (XI_GLOBAL(uint32_t, 0x10578470u));
    t13 = (XI_GLOBAL(uint32_t, 0x10578470u));
    t14 = (CTkMenuMng_fn_1015db80(XI_CAST(struct CTkMenuMng *, 0x10621838u), t12, 0u, t11, &pnx_callee_edx), 0u);
    t15 = in_ecx;
    t16 = machine_edx;
    (SendReqPost_work(2u, 0xffffffffu, t14, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    xi_st16(self + (436), (uint16_t)(6u));
    *out_esi = in_esi;
    return;
}
