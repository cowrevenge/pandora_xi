/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10253230.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "StAvatar_ClearResource_10253230.h"
#include "CMoResource_ReleaseChain_10071ec0.h"

uint32_t StAvatar_ClearResource(unsigned char *self, uint32_t arg1, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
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
    if (!(xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) & 1u)) goto L_10253286;
    xi_st32(XI_PTR(unsigned char *, arg1) + (12), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (16), (uint32_t)(0xffffffffu));
    xi_st32(XI_PTR(unsigned char *, arg1) + (4), (uint32_t)(0u));
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (20));
    xi_st32(XI_PTR(unsigned char *, arg1) + (8), (uint32_t)(0u));
    if (t1 == 0u)
    {
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self));
        edx = in_edx;
    }
    else
    {
        eax = t1;
        *out_eax = eax;
        *out_edx = in_edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
        t2 = (CMoResource_ReleaseChain(0u, XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, eax) + (0))), eax, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))), in_edi, edx, in_esi, edx, in_esi, &pnx_callee_eax, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
        t3 = machine_edx;
        *out_edx = t3;
        pnx_gcall(0x10071050u, 0x0u, 0u, 0u, 0u, 0u);
        t4 = in_ecx;
        t5 = machine_edx;
        xi_st32(XI_PTR(unsigned char *, arg1) + (20), (uint32_t)(0u));
        ecx = t4;
        edx = t5;
    }
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (0)));
    pnx_gcall(0x102896c0u, 0x0u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg1 + 0x18u), (uint32_t)(uintptr_t)(in_edi), (uint32_t)(uintptr_t)(in_esi));
    t6 = (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xffffff00u) | (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) & 0xf3u);
    xi_st32(XI_PTR(unsigned char *, arg1) + (0), (uint32_t)(t6));
    return 0u;
L_10253286: ;
    return 0xffffffffu;
    return eax;
}
