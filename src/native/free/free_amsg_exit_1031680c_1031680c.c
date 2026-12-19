/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1031680c.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_amsg_exit_1031680c_1031680c.h"
#include "free_FF_MSGBANNER_10321d23_10321d23.h"
#include "free_NMSG_WRITE_10321d5c_10321d5c.h"

uint32_t free_amsg_exit_1031680c(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_ebp = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x10316816u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10316816;
    case 0x1031681au: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_1031681a;
    case 0x10316823u: eax = (*out_eax); self = XI_CAST(unsigned char *, (*out_ecx)); in_edx = (*out_edx); goto E_10316823;
    case 0x10316828u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10316828;
    case 0x10316831u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); goto E_10316831;
    default: break;
    }
E_1031680c:
    if ((XI_GLOBAL(uint32_t, 0x109b2714u)) == 1u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x109b2714u));
        goto L_10316823;
    }
    eax = (XI_GLOBAL(uint32_t, 0x109b2714u));
E_10316816:
    if (eax != 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_10316828;
    }
E_1031681a:
    t1 = (XI_GLOBAL(uint32_t, 0x109b2718u));
    if (t1 != 1u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
        goto L_10316828;
    }
L_10316823: ;
E_10316823:
    *out_eax = eax;
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t2 = (free_FF_MSGBANNER_10321d23(0u, 0u, 0u, edx, 0u, (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t3 = (*out_ecx);
    t4 = (*out_edx);
    eax = t2;
    ecx = t3;
    edx = t4;
L_10316828: ;
E_10316828:
    *out_eax = eax;
    *out_ecx = ecx;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));

    t5 = (free_NMSG_WRITE_10321d5c(0u, arg1, in_ebp, in_ebx, in_edi, in_esi, in_edi, in_esi, (uint32_t *)(uintptr_t)(out_eax), &pnx_callee_ebp, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edi, (uint32_t *)(uintptr_t)(out_edx), &pnx_callee_esi), 0u);
    t6 = (*out_ecx);
    t7 = (*out_edx);
    eax = t5;
    ecx = t6;
    edx = t7;
E_10316831:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));

    pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d0380u))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 0xffu);
    XI_TRAP(0x10316836u, "no way on");
    return 0;
    return eax;
}
