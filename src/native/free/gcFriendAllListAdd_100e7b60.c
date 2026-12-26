/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100e7b60.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "gcFriendAllListAdd_100e7b60.h"
#include "POL_FRIEND_AddBlack_100f1730.h"
#include "POL_FRIEND_AddNormal_100f16f0.h"
#include "XiErrDispose_100182e0.h"

uint32_t gcFriendAllListAdd(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_esi, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x100e7b69u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e7b69;
    case 0x100e7b90u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e7b90;
    case 0x100e7bb9u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e7bb9;
    case 0x100e7bbfu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e7bbf;
    case 0x100e7bc3u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e7bc3;
    case 0x100e7bccu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100e7bcc;
    default: break;
    }
E_100e7b60:
    if ((uint8_t)arg1 != 0u) goto L_100e7b90;
E_100e7b69:
    *out_eax = arg3;
    *out_ecx = arg2;
    *out_edx = arg4;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = (POL_FRIEND_AddNormal(0xffffffffu, arg2, arg3, arg4, arg5, arg6, ecx, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t2 = (*out_ecx);
    t3 = (*out_edx);
    eax = t1;
    ecx = t2;
    edx = t3;
    esi = t1;
L_100e7bbf: ;
E_100e7bbf:
    if ((int32_t)esi >= 0) goto L_100e7bcc;
L_100e7bc3: ;
E_100e7bc3:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    (XiErrDispose(esi, 0u, 0u, 0u, esi, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
L_100e7bcc: ;
E_100e7bcc:
    *out_esi = in_esi;
    return esi;
L_100e7b90: ;
E_100e7b90:
    *out_eax = arg2;
    *out_ecx = arg4;
    *out_edx = arg3;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = (POL_FRIEND_AddBlack(0xffffffffu, arg2, arg3, arg4, arg5, arg6, ecx, (pnx_esp - 0x1cu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)t4 < 0)
    {
        eax = t4;
        ecx = t5;
        edx = t6;
        esi = t4;
        goto L_100e7bc3;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
    esi = t4;
E_100e7bb9:
    esi = esi + 0xc8u;
    goto L_100e7bbf;
    return eax;
}
