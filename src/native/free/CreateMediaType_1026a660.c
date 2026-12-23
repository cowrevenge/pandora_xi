/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1026a660.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CreateMediaType_1026a660.h"
#include "CopyMediaType_1026a6a0.h"

uint32_t CreateMediaType(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t in_edx, uint32_t in_esi, uint32_t in_pf, uint32_t in_sf, uint32_t in_zf, uint32_t machine_esi, uint32_t pnx_sp0_src, uint32_t *out_af, uint32_t *out_cf, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi, uint32_t *out_of, uint32_t *out_pf, uint32_t *out_sf, uint32_t *out_zf)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x4u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t pf;
    uint32_t sf;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t zf;
    ;
    switch (pnx_entry)
    {
    case 0x1026a66fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026a66f;
    case 0x1026a673u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026a673;
    case 0x1026a682u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026a682;
    case 0x1026a68fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); esi = machine_esi; pf = in_pf; zf = in_zf; sf = in_sf; in_esi = xi_ld32(pnx_sp0 + (-4)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_1026a68f;
    default: break;
    }
E_1026a660:
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t1 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294acu)), 0x10u, 0u, 0u, 0u, 1u, 0x48u);   /* ole32.dll!CoTaskMemAlloc */
    t2 = (*out_ecx);
    t3 = (*out_edx);
    if (t1 != 0u)
    {
        ecx = t2;
        edx = t3;
        esi = t1;
        pf = PARITY((uint8_t)t1);
        zf = t1 == 0u;
        sf = (int32_t)t1 < 0;
        goto L_1026a673;
    }
    eax = t1;
E_1026a66f:
    *out_esi = in_esi;
    return eax;
L_1026a673: ;
E_1026a673:
    *out_cf = 0u;
    *out_pf = pf;
    *out_af = 0u;
    *out_zf = zf;
    *out_sf = sf;
    *out_of = 0u;
    *out_eax = arg1;
    *out_ecx = ecx;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    t4 = CopyMediaType(esi, arg1, 0u, edx, (pnx_esp - 0xcu), (uint32_t *)(uintptr_t)(out_eax), (uint32_t *)(uintptr_t)(out_edx));
    t5 = (*out_ecx);
    t6 = (*out_edx);
    if ((int32_t)t4 >= 0) goto L_1026a68f;
    eax = t4;
    ecx = t5;
    edx = t6;
E_1026a682:
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x4u);
    pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(XI_GLOBAL(uint32_t, 0x103294a8u)), 0x10u, 0u, 0u, 0u, 1u, (uint32_t)(uintptr_t)(esi));   /* ole32.dll!CoTaskMemFree */
    *out_esi = in_esi;
    return 0u;
L_1026a68f: ;
E_1026a68f:
    *out_esi = in_esi;
    return esi;
    return eax;
}
