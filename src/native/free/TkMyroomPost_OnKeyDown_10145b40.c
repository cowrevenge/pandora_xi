/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10145b40.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TkMyroomPost_OnKeyDown_10145b40.h"
#include "CTkMenuMng_CreateDrawMenu_1015e350.h"
#include "CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac_1015e790.h"
#include "SendReq_Post_Delivery_Control_100f7fa0.h"

void TkMyroomPost_OnKeyDown(unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_edx)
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
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    if ((uint16_t)arg1 != 5u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_10145b99;
    }
    if ((uint32_t)(int16_t)arg2 == 1u) goto L_10145b7f;
    if ((uint32_t)(int16_t)arg2 - 1u != 2u)
    {
        edx = in_edx;
        goto L_10145b89;
    }
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    CTkMenuMng_CreateDrawMenu(0u, XI_CAST(unsigned char *, 0x10621838u), 0x1036fff0u, 1u, 0u, in_ebx, 0x10621838u, in_edi, edx, in_esi, in_zf, in_ebx, in_edi, in_esi, 0x1036fff0u, 1u, 0u, &pnx_callee_eax, &pnx_callee_ebx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi);
    t1 = machine_edx;
    t2 = xi_ld32(self + (8));
    *out_edx = t1;
    t3 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t2, 1u, t2, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return;
L_10145b7f: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    SendReq_Post_Delivery_Control(0xeu, &pnx_callee_eax);
    t5 = machine_edx;
    edx = t5;
L_10145b89: ;
    t6 = xi_ld32(self + (8));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t7 = (CTkMenuMng_DestroyDrawMenu_P15CTkMenuCtrlDatac(XI_CAST(unsigned char *, 0x10621838u), t6, 1u, t6, machine_edx, machine_edx, &pnx_callee_eax, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    eax = t7;
    edx = t8;
L_10145b99: ;
    *out_edx = edx;
    return;
}
