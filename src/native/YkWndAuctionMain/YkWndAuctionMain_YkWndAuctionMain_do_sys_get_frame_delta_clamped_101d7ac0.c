/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101d7ac0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped_101d7ac0.h"
#include "CTkInputCtrl_fn_10014cf0_10014cf0.h"
#include "ChatLog_AddMessage7Code37B_10129e30.h"
#include "KaHelpMes_ResetLoadMes_10221300.h"

void YkWndAuctionMain_YkWndAuctionMain_do_sys_get_frame_delta_clamped(struct YkWndAuctionMain *self, uint32_t arg1, uint32_t in_df, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t machine_edx, double *pnx_st, unsigned *pnx_top, uint32_t pnx_fcw, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    double pnx_callee_st = 0.0;
    unsigned pnx_callee_top = 0u;
    unsigned char pnx_frame[164];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 124;
double d4;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    if ((XI_GLOBAL(uint32_t, 0x1066344cu)) != 0u)
    {
        eax = (in_eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1066344cu));
        *out_ecx = (uint32_t)(uintptr_t)(self);
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (-96), xi_ld32(pnx_sp0 + (-84)));
        t1 = CTkInputCtrl_fn_10014cf0(eax, 0u, &pnx_callee_st, &pnx_callee_top, 0u);
        t2 = in_ecx;
        t3 = machine_edx;
        d4 = xi_fpop(pnx_st, pnx_top);
        *out_edx = t3;
        xi_fpush(pnx_st, pnx_top, d4);
        t5 = ((uint32_t (*)(void))(uintptr_t)0x10311c6cu)();
        t6 = machine_edx;
        XI_GLOBAL(uint32_t, 0x10663450u) = (uint16_t)((uint16_t)((XI_GLOBAL(uint32_t, 0x10663450u)) - (uint16_t)t5));
;
        if ((uint8_t)arg1 != 0u)
        {
            edx = t6;
            goto L_101d7af7;
        }
        edx = t6;
        if ((int16_t)(XI_GLOBAL(uint32_t, 0x10663450u)) >= 0) goto L_101d7bb0;
L_101d7af7: ;
        xi_st32(pnx_sp0 + (-88), (uint32_t)(in_edi));
        if ((uint32_t)(int8_t)(XI_GLOBAL(uint32_t, 0x1066344du)) == 1u) goto L_101d7b41;
        eax = (uint32_t)(int8_t)(XI_GLOBAL(uint32_t, 0x1066344du)) - 1u;
        if (eax == 1u) goto L_101d7b1b;
        eax = eax - 1u;
        if (eax == 1u)
        {
            xi_st32(pnx_sp0 + (-92), (uint32_t)(0x70u));
            *out_edx = edx;
            xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-88)));
            ChatLog_AddMessage7Code37B(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10578158u))), 0x70u, 0u, edx, 0x70u, 0u, 0u, &pnx_callee_eax, &pnx_callee_edx);
            t7 = machine_edx;
            edx = t7;
        }
L_101d7b92: ;
        if ((XI_GLOBAL(uint32_t, 0x105781f8u)) != 0u)
        {
            eax = (XI_GLOBAL(uint32_t, 0x105781f8u));
            xi_st32(pnx_sp0 + (-88), (uint32_t)(0x80000000u));
            xi_st32(pnx_sp0 + (88), xi_ld32(pnx_sp0 + (-84)));
            (KaHelpMes_ResetLoadMes(XI_CAST(uint32_t *, eax + 0x20u), 0x80000000u), 0u);
        }
        XI_GLOBAL(uint32_t, 0x1066344cu) = (uint8_t)(0u);
;
    }
L_101d7bb0: ;
    return;
L_101d7b1b: ;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = (XI_GLOBAL(uint32_t, 0x10663454u));
    edx = (-(1u < (XI_GLOBAL(uint32_t, 0x10663454u))) & 0xbu) + 0xb2u;
L_101d7b65: ;
    xi_st32(pnx_sp0 + (-68), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-92), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-64), (uint32_t)((XI_GLOBAL(uint32_t, 0x10663458u))));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-72), (uint32_t)((XI_GLOBAL(uint32_t, 0x10663452u))));
    *out_edx = (XI_GLOBAL(uint32_t, 0x10663458u));
    t8 = (XI_GLOBAL(uint32_t, 0x10663458u));
    xi_st32(pnx_sp0 + (84), xi_ld32(pnx_sp0 + (-88)));
    ((uint32_t (*)(uint32_t))(uintptr_t)0x100a1ab0u)((uint32_t)(uintptr_t)(pnx_sp0 + (-84)));
    t9 = machine_edx;
    edx = t9;
    goto L_101d7b92;
L_101d7b41: ;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-84));
    eax = 0u;
    ecx = 0x15u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    eax = (XI_GLOBAL(uint32_t, 0x10663454u));
    edx = (-(1u < (XI_GLOBAL(uint32_t, 0x10663454u))) & 0xbu) + 0xb1u;
    goto L_101d7b65;
}
