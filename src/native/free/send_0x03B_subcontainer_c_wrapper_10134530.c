/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10134530.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "send_0x03B_subcontainer_c_wrapper_10134530.h"
#include "send_0x03B_subcontainer_c_100ed530.h"

void send_0x03B_subcontainer_c_wrapper(unsigned char *self, uint32_t in_eax, uint32_t arg_0x4, uint32_t arg_0x8, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    if (arg_0x8 == 0u)
    {
        eax = (in_eax & 0xffffff00u) | arg_0x8;
        goto L_1013455a;
    }
    if ((XI_GLOBAL(uint32_t, 0x105781b8u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x105781b8u));
        goto L_1013455a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x105781b8u));
    t1 = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax) + (335)));
    t2 = xi_ld32(XI_PTR(unsigned char *, eax) + (336));
    arg_0x8 = (uint32_t)(t1);
    arg_0x4 = (uint32_t)(t2);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    *out_edx = t2;
    send_0x03B_subcontainer_c(t1, t2, &pnx_callee_eax); return;
L_1013455a: ;
    return;
}
