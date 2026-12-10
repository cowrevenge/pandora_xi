/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100dd8a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "net_do_MD5Init_100dd8a0.h"
#include "MD5Final_100ddf60.h"
#include "MD5Init_100dde90.h"
#include "MD5Update_100ddec0.h"

uint32_t net_do_MD5Init(uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_ebx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[212];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 172;
uint32_t eax;
    uint32_t ebx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    const unsigned char *sp0 = pnx_sp0 + (0);
;
    xi_st32(pnx_sp0 + (-108), (uint32_t)(in_ebx));
    if ((int32_t)arg2 >= 16) goto L_100dd8b4;
    eax = arg2;
    edx = in_edx;
L_100dd8ad: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
L_100dd8b4: ;
    xi_st32(pnx_sp0 + (-112), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (-144), xi_ld32(pnx_sp0 + (-108)));
    (MD5Init(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)))), 0u);
    xi_st32(pnx_sp0 + (-116), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-120), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-124), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    xi_st32(pnx_sp0 + (108), xi_ld32(pnx_sp0 + (-112)));
    (MD5Update((uint32_t)(uintptr_t)(pnx_sp0 + (-104)), arg3, arg4, 0u, ebx, 0u, edx, 0u, &pnx_callee_edx), 0u);
    xi_st32(pnx_sp0 + (-128), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-132), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-136), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104));
    *out_edx = arg5;
    xi_st32(pnx_sp0 + (112), xi_ld32(pnx_sp0 + (-124)));
    t1 = (MD5Update((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104)), arg5, arg6, 0u, ebx, 0u, edx, 0u, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    xi_st32(pnx_sp0 + (-140), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-104))));
    *out_edx = t2;
    xi_st32(pnx_sp0 + (124), xi_ld32(pnx_sp0 + (-136)));
    (MD5Final((uint32_t)(uintptr_t)(pnx_sp0 + (-104)), 0u, edx, 0u, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t3 = machine_edx;
    eax = 0xfu;
    edx = t3;
    ebx = in_ebx;
L_100dd908: ;
    if (xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16)))) != xi_ld8(XI_PTR(unsigned char *, arg1 + eax)))
    {
        edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
        goto L_100dd8ad;
    }
    edx = (edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-16))));
    ebx = (ebx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, arg1 + eax));
    if (eax != 1u)
    {
        eax = eax - 1u;
        goto L_100dd908;
    }
    eax = eax - 1u;
    *out_ebx = xi_ld32(pnx_sp0 + (-108));
    *out_edx = edx;
    return (eax & 0xffffff00u) | 1u;
    return eax;
}
