/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101954f0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig_write_tig_dat_101954f0.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"

uint32_t FsConfig_write_tig_dat(uint32_t pnx_entry, unsigned char *self, uint32_t in_edi, uint32_t machine_edi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edi, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0xd04u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    ;
;
    switch (pnx_entry)
    {
    case 0x1019550fu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-3316)); *out_edi = xi_ld32(pnx_sp0 + (-3316)); goto E_1019550f;
    case 0x10195515u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-3316)); *out_edi = xi_ld32(pnx_sp0 + (-3316)); goto E_10195515;
    case 0x1019551cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-3316)); *out_edi = xi_ld32(pnx_sp0 + (-3316)); goto E_1019551c;
    case 0x10195522u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = xi_ld32(pnx_sp0 + (-3316)); *out_edi = xi_ld32(pnx_sp0 + (-3316)); goto E_10195522;
    case 0x10195527u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10195527;
    case 0x1019554cu: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_1019554c;
    case 0x10195556u: eax = (*out_eax); ecx = (*out_ecx); edx = (*out_edx); in_edi = machine_edi; goto E_10195556;
    default: break;
    }
E_101954f0:
    xi_st32(pnx_sp0 + (-3312), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-3316), (uint32_t)(in_edi));
    eax = xi_ld32(self + (4)) + 8u;
    ecx = 0xcfu;
    edx = 1u;
L_1019550f: ;
E_1019550f:
    if (xi_ld32(XI_PTR(unsigned char *, eax) + (4)) == 6u)
    {
E_10195515:
        xi_st32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(pnx_sp0_src + (uint32_t)(-3312))), (uint32_t)(xi_ld32(XI_PTR(unsigned char *, eax) + (0))));
        edx = edx + 1u;
    }
E_1019551c:
    if (ecx != 1u)
    {
        eax = eax + 0x2cu;
        ecx = ecx - 1u;
        goto L_1019550f;
    }
E_10195522:
    if ((int32_t)edx <= 0) goto L_10195556;
E_10195527:
    xi_st32(pnx_sp0 + (-3316), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3320), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3324), (uint32_t)(edx * 4u));
    xi_st32(pnx_sp0 + (-3328), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-3312))));
    xi_st32(pnx_sp0 + (-3332), (uint32_t)(0x10379a00u));
    *out_eax = edx * 4u;
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0xcf0u);
    t1 = (TextInputFiles_FileMngSubmitPathKind3((XI_GLOBAL(uint32_t, 0x10662dccu)), 0x10379a00u, (uint32_t)(pnx_sp0_src + (uint32_t)(-3312)), (uint32_t)(pnx_sp0_src + (uint32_t)(-3312)), edx * 4u, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((int32_t)t1 >= 0) goto L_10195556;
    eax = t1;
E_1019554c:
    *out_edi = in_edi;
    return 0xffffffffu;
L_10195556: ;
E_10195556:
    *out_edi = in_edi;
    return 1u;
    return eax;
}
