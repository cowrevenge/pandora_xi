/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100d92a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "ntCacheCheckStatus_100d92a0.h"

uint32_t ntCacheCheckStatus(uint32_t pnx_entry, uint32_t arg1, uint32_t arg2, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx, uint32_t *out_esi)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    ;
    switch (pnx_entry)
    {
    case 0x100d92aeu: eax = (*out_eax); in_edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d92ae;
    case 0x100d92c1u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d92c1;
    case 0x100d92cbu: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d92cb;
    case 0x100d92e2u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d92e2;
    case 0x100d9305u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d9305;
    case 0x100d9311u: eax = (*out_eax); edx = (*out_edx); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100d9311;
    default: break;
    }
E_100d92a0:
    if (arg1 == 0u)
    {
        eax = 1u;
        goto L_100d9311;
    }
E_100d92ae:
    t1 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
    *out_eax = t1;
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t2 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291c8u)), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(t1), 0x32u);   /* kernel32.dll!WaitForSingleObject */
    t3 = (*out_edx);
    if (t2 != 0u) goto L_100d9305;
    edx = t3;
E_100d92c1:
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (1120)) != 0u)
    {
        eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1120));
        goto L_100d92e2;
    }
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (1120));
E_100d92cb:
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(eax));
    t4 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t4));   /* kernel32.dll!ReleaseMutex */
    *out_esi = in_esi;
    return 0u;
L_100d92e2: ;
E_100d92e2:
    t5 = (eax != 0xau) * 2u - 1u;
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(t5));
    t6 = xi_ld32(XI_PTR(unsigned char *, arg1) + (1132));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103291ccu)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(t6));   /* kernel32.dll!ReleaseMutex */
    *out_esi = in_esi;
    return 0u;
L_100d9305: ;
E_100d9305:
    xi_st32(XI_PTR(unsigned char *, arg2) + (0), (uint32_t)(1u));
    eax = 0u;
L_100d9311: ;
E_100d9311:
    *out_esi = in_esi;
    return eax;
    return eax;
}
