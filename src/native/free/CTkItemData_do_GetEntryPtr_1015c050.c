/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1015c050.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkItemData_do_GetEntryPtr_1015c050.h"
#include "CTkItemData_do_GetEntryPtr_shared_step_102574f0.h"
#include "DmsgText_GetEntryPtr_10257510.h"

void CTkItemData_do_GetEntryPtr(uint32_t arg1, uint32_t arg2, uint32_t in_ecx, uint32_t in_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    const unsigned char *sp0 = pnx_sp0 + (0);
    xi_st32(XI_PTR(unsigned char *, arg1) + (5320), (uint32_t)(0x103d3c84u));
    eax = 0u;
    ecx = arg1 + 8u;
L_1015c067: ;
    xi_st32(XI_PTR(unsigned char *, ecx) + (0), (uint32_t)(0x103d3c84u));
    xi_st8(XI_PTR(unsigned char *, arg1 + eax + 4u), (uint8_t)(0u));
    if ((int32_t)(eax + 1u) < 2)
    {
        eax = eax + 1u;
        ecx = ecx + 4u;
        goto L_1015c067;
    }
    ecx = ecx + 4u;
    *out_ecx = ecx;
    *out_edx = arg1;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t1 = (CTkItemData_do_GetEntryPtr_shared_step(arg2, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = in_edx;
    if (t1 == 1u)
    {
        ecx = t2;
        edx = t3;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t4 = DmsgText_GetEntryPtr(0u, arg2, 0u, eax, edx, &pnx_callee_edx);
        xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(t4));
    }
    return;
}
