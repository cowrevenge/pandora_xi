/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10323c50.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "free_wctomb_lk_10323c50_10323c50.h"
#include "free_errno_10319c89_10319c89.h"

uint32_t free_wctomb_lk_10323c50(unsigned char *self, uint32_t arg2, uint32_t in_ebp, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t arg_0x4, uint32_t *out_eax, uint32_t *out_ebp, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[104];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 64;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(in_ebp));
    if (arg_0x4 != 0u)
    {
        eax = arg_0x4;
        goto L_10323c5c;
    }
    eax = arg_0x4;
    return eax;
L_10323c5c: ;
    if ((XI_GLOBAL(uint32_t, 0x109b27b8u)) != 0u) goto L_10323c77;
    if ((uint16_t)arg2 > 0xffu)
    {
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffff0000u) | (uint16_t)arg2);
        edx = in_edx;
        goto L_10323ca9;
    }
    xi_st32(pnx_sp0 + (-8), (uint32_t)(1u));
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)((uint8_t)arg2));
    return 1u;
L_10323c77: ;
    arg_0x4 = (uint32_t)(0u);
    xi_st32(pnx_sp0 + (-8), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-16), (uint32_t)((XI_GLOBAL(uint32_t, 0x103d023cu))));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(eax));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-28), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))));
    xi_st32(pnx_sp0 + (-32), (uint32_t)(0x220u));
    xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-36), (uint32_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-40), xi_ld32(pnx_sp0 + (-4)));
    t1 = pnx_gcall((uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x10329154u))), 0x10u, 0u, 0u, 0u, 9u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x109b27c8u))), 0x220u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (8))), 1u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)((XI_GLOBAL(uint32_t, 0x103d023cu))), 0u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        ecx = t2;
        edx = t3;
        goto L_10323ca9;
    }
    eax = t1;
    ecx = t2;
    edx = t3;
    if (arg_0x4 == 0u) goto L_10323cb7;
L_10323ca9: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t4 = (free_errno_10319c89(eax, ecx, edx, &pnx_callee_eax), 0u);
    t5 = machine_edx;
    xi_st32(XI_PTR(unsigned char *, t4) + (0), (uint32_t)(0x2au));
    eax = 0xffffffffu;
    edx = t5;
L_10323cb7: ;
    *out_ebp = xi_ld32(pnx_sp0 + (-4));
    *out_edx = edx;
    return eax;
    return eax;
}
