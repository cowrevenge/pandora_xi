/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10157660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkInputCtrl_FreeNotice_10157660.h"
#include "CKaTarget_GetTargetActor_101598a0.h"
#include "CTkInputCtrl_SendKeyEvent_10159420.h"
#include "CTkInputCtrl_fn_101576f0_101576f0.h"
#include "XiActorHandle_GetActor_10081550.h"

void CTkInputCtrl_FreeNotice(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    if ((xi_ld32(self + (92)) & 3u) == arg1)
    {
        eax = xi_ld32(self + (92)) & 3u;
    }
    else
    {
        if (arg1 == 0u) goto L_101576dc;
        if (arg1 == 1u) goto L_101576d8;
        if (arg1 != 2u)
        {
            eax = arg1 - 2u;
            goto L_101576d1;
        }
        eax = arg1 - 2u;
        ebx = 4u;
L_10157686: ;
        if (xi_ld8(self + (32)) == 0u)
        {
            eax = (eax & 0xffffff00u) | xi_ld8(self + (32));
            goto L_101576d1;
        }
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-16)));
        t1 = CTkInputCtrl_fn_101576f0();
        t2 = machine_edx;
        if ((uint8_t)t1 == 1u)
        {
            eax = t1;
            goto L_101576d1;
        }
        eax = t1;
        edx = t2;
        if (xi_ld8(self + (34)) == 1u) goto L_101576d1;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        t3 = XiActorHandle_GetActor(XI_CAST(unsigned char *, 0x1047d600u), edx, 0u, edx, &pnx_callee_eax, &pnx_callee_edx);
        t4 = machine_edx;
        *out_edx = t4;
    t5 = (uint32_t)(uintptr_t)(CKaTarget_GetTargetActor((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), machine_edx, &pnx_callee_edx));
        t6 = in_ecx;
        t7 = machine_edx;
        if (t3 == 0u)
        {
            eax = t5;
            goto L_101576d1;
        }
        eax = t5;
        ecx = t6;
        edx = t7;
        edi = t3;
        if (edi == eax) goto L_101576d1;
L_101576b7: ;
        xi_st32(pnx_sp0 + (16), xi_ld32(pnx_sp0 + (-16)));
        CTkInputCtrl_SendKeyEvent(0u, ebx, 0u, eax, &pnx_callee_eax);
        t8 = xi_ld32(self + (92));
        t9 = ((t8 ^ arg1) & 3u) ^ t8;
        xi_st32(self + (92), (uint32_t)(t9));
        eax = t8;
    }
L_101576d1: ;
    return;
L_101576d8: ;
    eax = arg1 - 1u;
    ebx = 0u;
    goto L_10157686;
L_101576dc: ;
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
    edx = in_edx;
    ebx = 1u;
    goto L_101576b7;
}
