/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10195900.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsConfig__saveCharacterConfig_10195900.h"
#include "FsConfig_setConfigValue_10193830.h"
#include "TextInputFiles_FileMngSubmitPathKind3_101c4920.h"

uint32_t FsConfig__saveCharacterConfig(uint32_t pnx_entry, unsigned char *self, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[3404];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 3364;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    ;
;
    switch (pnx_entry)
    {
    case 0x10195933u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-3316)); *out_esi = xi_ld32(pnx_sp0 + (-3316)); goto E_10195933;
    case 0x1019593bu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-3316)); *out_esi = xi_ld32(pnx_sp0 + (-3316)); goto E_1019593b;
    case 0x10195946u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-3316)); *out_esi = xi_ld32(pnx_sp0 + (-3316)); goto E_10195946;
    case 0x1019594eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; self = XI_CAST(unsigned char *, machine_esi); in_esi = xi_ld32(pnx_sp0 + (-3316)); *out_esi = xi_ld32(pnx_sp0 + (-3316)); goto E_1019594e;
    case 0x10195958u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = xi_ld32(pnx_sp0 + (-3316)); *out_esi = xi_ld32(pnx_sp0 + (-3316)); goto E_10195958;
    case 0x1019595du: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_1019595d;
    case 0x1019597eu: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_1019597e;
    case 0x10195988u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; in_esi = machine_esi; goto E_10195988;
    default: break;
    }
E_10195900:
    xi_st32(pnx_sp0 + (-3316), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-3320), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3324), (uint32_t)(0xa2u));
    *out_ecx = (uint32_t)(uintptr_t)(self);
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-3336), xi_ld32(pnx_sp0 + (-3316)));
    t1 = (FsConfig_setConfigValue(0xa2u, 0u, in_eax, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-3328), (uint32_t)(2u));
    xi_st32(pnx_sp0 + (-3332), (uint32_t)(0xa2u));
    xi_st32(pnx_sp0 + (3316), xi_ld32(pnx_sp0 + (-3324)));
    (FsConfig_setConfigValue(0xa2u, 2u, t1, in_ecx, machine_edx, &pnx_callee_eax), 0u);
    xi_st32(pnx_sp0 + (-3312), (uint32_t)(5u));
    eax = 0u;
    edx = 1u;
L_10195933: ;
E_10195933:
    if ((int32_t)edx >= 828) goto L_10195958;
E_1019593b:
    if (xi_ld32(XI_PTR(unsigned char *, eax + xi_ld32(self + (4)) + 0xcu)) == 4u)
    {
        ecx = eax + xi_ld32(self + (4));
E_10195946:
        t4 = xi_ld32(XI_PTR(unsigned char *, ecx) + (8));
        xi_st32(XI_PTR(unsigned char *, edx * 4u + (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3312))), (uint32_t)(t4));
        edx = edx + 1u;
    }
E_1019594e:
    if ((int32_t)(eax + 0x2cu) < 9108)
    {
        eax = eax + 0x2cu;
        goto L_10195933;
    }
L_10195958: ;
E_10195958:
    if ((int32_t)edx <= 0) goto L_10195988;
E_1019595d:
    xi_st32(pnx_sp0 + (-3316), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3320), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-3324), (uint32_t)(edx << 2u));
    xi_st32(pnx_sp0 + (-3328), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3312))));
    xi_st32(pnx_sp0 + (-3332), (uint32_t)(0x10379a08u));
    *out_eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-3312));
    xi_st32(pnx_sp0 + (3324), xi_ld32(pnx_sp0 + (-3312)));
    t5 = (TextInputFiles_FileMngSubmitPathKind3(eax, (XI_GLOBAL(uint32_t, 0x10662dccu)), edx), 0u);
    if ((int32_t)t5 >= 0) goto L_10195988;
    eax = t5;
E_1019597e:
    *out_esi = in_esi;
    return 0xffffffffu;
L_10195988: ;
E_10195988:
    *out_esi = in_esi;
    return 1u;
    return eax;
}
