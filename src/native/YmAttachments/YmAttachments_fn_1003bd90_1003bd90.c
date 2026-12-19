/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1003bd90.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmAttachments_fn_1003bd90_1003bd90.h"

void YmAttachments_fn_1003bd90(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    ;
    switch (pnx_entry)
    {
    case 0x1003bd9cu: eax = in_eax; in_esi = machine_esi; goto E_1003bd9c;
    case 0x1003bda3u: eax = in_eax; in_esi = machine_esi; goto E_1003bda3;
    case 0x1003bdaau: eax = in_eax; in_esi = machine_esi; goto E_1003bdaa;
    case 0x1003bdb1u: eax = in_eax; in_esi = machine_esi; goto E_1003bdb1;
    case 0x1003bdb8u: eax = in_eax; in_esi = machine_esi; goto E_1003bdb8;
    case 0x1003bdbfu: eax = in_eax; in_esi = machine_esi; goto E_1003bdbf;
    case 0x1003bdc6u: eax = in_eax; in_esi = machine_esi; goto E_1003bdc6;
    case 0x1003bdcdu: eax = in_eax; in_esi = machine_esi; goto E_1003bdcd;
    case 0x1003bdd2u: eax = in_eax; in_esi = machine_esi; goto E_1003bdd2;
    default: break;
    }
E_1003bd90:
    if (arg2 - 0x36u > 6u)
    {
        eax = arg2;
        goto L_1003bdd2;
    }
E_1003bd9c:
    t1 = xi_ld32(XI_PTR(unsigned char *, 0x1003bde8u + arg2 * 4u - 0xd8u));
    switch (t1 - XI_RD)
    {
    case 0x1003bda3u: goto L_1003bda3;
    case 0x1003bdaau: goto L_1003bdaa;
    case 0x1003bdb1u: goto L_1003bdb1;
    case 0x1003bdb8u: goto L_1003bdb8;
    case 0x1003bdbfu: goto L_1003bdbf;
    case 0x1003bdc6u: goto L_1003bdc6;
    case 0x1003bdcdu: goto L_1003bdcd;
    default: XI_TRAP(0x1003bd9cu, "switch");
    }
    return;
L_1003bda3: ;
E_1003bda3:
    eax = 0x7eu;
L_1003bdd2: ;
E_1003bdd2:
    *out_eax = eax;
    *out_edx = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    t2 = xi_ld32(XI_PTR(unsigned char *, arg3) + (0));
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t3 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t2) + (464))), 0x10u, 0u, 0u, 0u, 3u, (uint32_t)(uintptr_t)(arg3), (uint32_t)(uintptr_t)(eax), (uint32_t)(uintptr_t)(arg1));
    t4 = in_edx;
    *out_esi = in_esi;
    *out_edx = t4;
    return;
L_1003bdaa: ;
E_1003bdaa:
    eax = 0x7fu;
    goto L_1003bdd2;
L_1003bdb1: ;
E_1003bdb1:
    eax = 0x66u;
    goto L_1003bdd2;
L_1003bdb8: ;
E_1003bdb8:
    eax = 0x67u;
    goto L_1003bdd2;
L_1003bdbf: ;
E_1003bdbf:
    eax = 0x68u;
    goto L_1003bdd2;
L_1003bdc6: ;
E_1003bdc6:
    eax = 0x69u;
    goto L_1003bdd2;
L_1003bdcd: ;
E_1003bdcd:
    eax = 0x6au;
    goto L_1003bdd2;
}
