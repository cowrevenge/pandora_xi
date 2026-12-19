/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10129d90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CTkMsgWinData_CTkMsgWinData_AddErrMsg_10129d90.h"

uint32_t CTkMsgWinData_CTkMsgWinData_AddErrMsg(uint32_t pnx_entry, struct CTkMsgWinData *self, uint32_t arg1, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
    switch (pnx_entry)
    {
    case 0x10129d9du: edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10129d9d;
    case 0x10129da4u: self = XI_CAST(struct CTkMsgWinData *, in_ecx); in_edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10129da4;
    case 0x10129dbfu: eax = in_eax; edx = machine_edx; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10129dbf;
    case 0x10129dc6u: eax = in_eax; edx = machine_edx; self = XI_CAST(struct CTkMsgWinData *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10129dc6;
    default: break;
    }
E_10129d90:
    if ((int32_t)arg1 < 36) goto L_10129da4;
E_10129d9d:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return arg1 & 0xffffff00u;
L_10129da4: ;
E_10129da4:
    t1 = xi_ld8(XI_PTR(unsigned char *, 0x103763b3u + arg1 * 4u));
    *out_eax = t1;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t2 = pnx_gcall(0x10152ef0u, 0x0u, 0u, 0u, 0u, 2u, 7u, (uint32_t)(uintptr_t)(t1));
    t3 = machine_edx;
    if (t2 != 0u)
    {
        eax = t2;
        edx = t3;
        goto L_10129dc6;
    }
    eax = t2;
E_10129dbf:
    *out_esi = in_esi;
    *out_edi = in_edi;
    return eax & 0xffffff00u;
L_10129dc6: ;
E_10129dc6:
    t4 = 0x103763b0u + arg1 * 4u;
    *out_eax = eax;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    t5 = pnx_gcall(0x10127c00u, 0x0u, 0u, 0u, 0u, 5u, (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(t4), 0u, 1u, 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return t5;
    return eax;
}
