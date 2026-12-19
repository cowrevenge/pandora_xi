/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10015fc0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "os_version_service_pack_string_10015fc0.h"
#include "fn_10313683_10313683.h"

uint32_t os_version_service_pack_string(uint32_t pnx_entry, uint32_t arg4, uint32_t arg5, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_df, uint32_t in_edi, uint32_t in_zf, uint32_t machine_edi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[236];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 196;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t t1;
    uint32_t zf;
    ;
;
    switch (pnx_entry)
    {
    case 0x10015ff1u: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; zf = in_zf; goto E_10015ff1;
    case 0x10016000u: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; zf = in_zf; goto E_10016000;
    case 0x10016009u: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; zf = in_zf; goto E_10016009;
    case 0x1001600fu: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; zf = in_zf; goto E_1001600f;
    case 0x1001601eu: ecx = (*out_ecx); in_edi = machine_edi; zf = in_zf; goto E_1001601e;
    case 0x10016027u: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; zf = in_zf; goto E_10016027;
    case 0x1001602cu: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; zf = in_zf; goto E_1001602c;
    case 0x1001603bu: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; zf = in_zf; goto E_1001603b;
    case 0x10016044u: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; zf = in_zf; goto E_10016044;
    case 0x10016046u: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; zf = in_zf; goto E_10016046;
    case 0x10016055u: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; zf = in_zf; goto E_10016055;
    case 0x1001605eu: eax = (*out_eax); in_edi = machine_edi; zf = in_zf; goto E_1001605e;
    case 0x10016060u: eax = (*out_eax); in_edi = machine_edi; zf = in_zf; goto E_10016060;
    case 0x1001609cu: eax = (*out_eax); ecx = (*out_ecx); in_edi = machine_edi; zf = in_zf; goto E_1001609c;
    default: break;
    }
E_10015fc0:
    xi_st32(pnx_sp0 + (-156), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148));
    eax = 0u;
    ecx = 0x25u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-148), (uint32_t)(0x94u));
    xi_st32(pnx_sp0 + (-160), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-148))));
    xi_st32(pnx_sp0 + (-168), xi_ld32(pnx_sp0 + (-156)));
    pnx_gcall((uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291a8u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0 + (-148))));   /* kernel32.dll!GetVersionExA */
    if (xi_ld32(pnx_sp0 + (-132)) != 1u)
    {
        eax = xi_ld32(pnx_sp0 + (-132));
        goto L_10016027;
    }
E_10015ff1:
    if (xi_ld32(pnx_sp0 + (-144)) <= arg1)
    {
        eax = xi_ld32(pnx_sp0 + (-144));
        zf = xi_ld32(pnx_sp0 + (-144)) == arg1;
        goto L_10016009;
    }
    eax = xi_ld32(pnx_sp0 + (-144));
E_10016000:
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_10016009: ;
E_10016009:
    if (!zf) goto L_1001609c;
E_1001600f:
    if (xi_ld32(pnx_sp0 + (-140)) < arg2)
    {
        eax = arg2;
        goto L_1001609c;
    }
E_1001601e:
    *out_edi = in_edi;
    return (arg2 & 0xffffff00u) | 1u;
L_10016027: ;
E_10016027:
    if (eax != 2u) goto L_1001609c;
E_1001602c:
    if (xi_ld32(pnx_sp0 + (-144)) <= arg3)
    {
        eax = xi_ld32(pnx_sp0 + (-144));
        zf = xi_ld32(pnx_sp0 + (-144)) == arg3;
        goto L_10016044;
    }
    eax = xi_ld32(pnx_sp0 + (-144));
E_1001603b:
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_10016044: ;
E_10016044:
    if (!zf) goto L_1001609c;
E_10016046:
    if (xi_ld32(pnx_sp0 + (-140)) <= arg4)
    {
        eax = xi_ld32(pnx_sp0 + (-140));
        zf = xi_ld32(pnx_sp0 + (-140)) == arg4;
        goto L_1001605e;
    }
    eax = xi_ld32(pnx_sp0 + (-140));
E_10016055:
    *out_edi = in_edi;
    return (eax & 0xffffff00u) | 1u;
L_1001605e: ;
E_1001605e:
    if (!zf) goto L_1001609c;
E_10016060:
    xi_st32(pnx_sp0 + (-156), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152))));
    xi_st32(pnx_sp0 + (-160), (uint32_t)(0x1035069cu));
    xi_st32(pnx_sp0 + (-164), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))));
    xi_st32(pnx_sp0 + (-152), (uint32_t)(0u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128));
    xi_st32(pnx_sp0 + (156), xi_ld32(pnx_sp0 + (-152)));
    t1 = (fn_10313683(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-128))), 0x1035069cu, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-152)), 0u, ecx, 0u, 0u, (uint32_t *)(uintptr_t)(out_ecx), &pnx_callee_edx), 0u);
    *out_edi = in_edi;
    return -(0u < (uint16_t)arg5) + 1u;
L_1001609c: ;
E_1001609c:
    *out_edi = in_edi;
    return eax & 0xffffff00u;
    return eax;
}
