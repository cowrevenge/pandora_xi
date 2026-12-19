/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101be730.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "File_CreateParentDirs_101be730.h"

uint32_t File_CreateParentDirs(uint32_t arg1, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char pnx_frame[352];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 312;
uint32_t eax;
    uint32_t ebp;
    uint32_t edi;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
;
    xi_st32(pnx_sp0 + (-260), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-264), (uint32_t)(in_ebp));
    xi_st32(pnx_sp0 + (-268), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-272), (uint32_t)(in_edi));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    edx = in_edx;
    ebp = (XI_GLOBAL(uint32_t, 0x10329208u));
    edi = 0u;
L_101be74f: ;
    if (xi_ld8(XI_PTR(unsigned char *, arg1 + edi)) != 0x2fu)
    {
        esi = edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
    }
    else
    {
        esi = edi + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256));
        xi_st32(pnx_sp0 + (-276), (uint32_t)(0u));
        xi_st32(pnx_sp0 + (-280), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))));
        xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)(0u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (-284), xi_ld32(pnx_sp0 + (-272)));
        t1 = pnx_gcall((uint32_t)(uintptr_t)(ebp), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-256))), 0u);
        t2 = machine_edx;
        eax = t1;
        edx = t2;
    }
    t3 = xi_ld8(XI_PTR(unsigned char *, arg1 + esi - (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (256))));
    xi_st8(XI_PTR(unsigned char *, esi) + (0), (uint8_t)((uint8_t)t3));
    if ((int32_t)(edi + 1u) < 256)
    {
        edx = (edx & 0xffffff00u) | t3;
        edi = edi + 1u;
        goto L_101be74f;
    }
    edx = (edx & 0xffffff00u) | t3;
    *out_edx = edx;
    return 1u;
    return eax;
}
