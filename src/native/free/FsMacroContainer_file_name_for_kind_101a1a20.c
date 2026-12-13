/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101a1a20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsMacroContainer_file_name_for_kind_101a1a20.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"
#include "TextInputFiles_McrEntryCtor_101a16e0.h"

uint32_t FsMacroContainer_file_name_for_kind(unsigned char *self, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ebx;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    edx = in_edx;
    ebx = 0x14u;
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 4u);
L_101a1a2d: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    (TextInputFiles_McrEntryCtor(edi, &pnx_callee_eax), 0u);
    t1 = machine_edx;
    if (ebx != 1u)
    {
        edx = t1;
        ebx = ebx - 1u;
        edi = edi + 0x17cu;
        goto L_101a1a2d;
    }
    edx = t1;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    (TextInputFiles_McrEntryCtor((uint32_t)(uintptr_t)(self + 0x2048u), &pnx_callee_eax), 0u);
    t2 = machine_edx;
    (TextInputFiles_McrEntryCtor((uint32_t)(uintptr_t)(self + 0x21d0u), &pnx_callee_eax), 0u);
    xi_st32(self + (0), (uint32_t)(0x103372f4u));
    xi_st32(self + (7604), (uint32_t)(0u));
    xi_st32(self + (7608), (uint32_t)(0u));
    xi_st32(self + (7612), (uint32_t)(0u));
    xi_st32(self + (7616), (uint32_t)(0u));
    xi_st8(self + (7620), (uint8_t)(0u));
    xi_st8(self + (7621), (uint8_t)(0u));
    xi_st8(self + (9052), (uint8_t)(0u));
    xi_st8(self + (9053), (uint8_t)(0u));
    xi_st8(self + (9054), (uint8_t)(0u));
    xi_st8(self + (9055), (uint8_t)(0u));
    eax = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1dc6u);
    ecx = 0x28u;
L_101a1aa6: ;
    xi_st8(XI_PTR(unsigned char *, eax) + (0), (uint8_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx - 1u;
        goto L_101a1aa6;
    }
    eax = eax + 0x10u;
    if ((XI_GLOBAL(uint32_t, 0x10662db0u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662db0u));
        *out_eax = eax;
        *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1dbcu);
        xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-12)));
    t3 = (uint32_t)(uintptr_t)((FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v(XI_CAST(unsigned char *, ecx), 1u, 0u, 0x1037aa40u, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(self) + 0x1dbcu), 4u, 0x101a23d0u, (uint32_t)(uintptr_t)(self), edx, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u));
        t4 = machine_edx;
        *out_edx = t4;
        (FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662db0u))), 1u, 0u, 0x1037aa38u, (uint32_t)(uintptr_t)(self + 0x1dc6u), 0x140u, 0x101a2410u, (uint32_t)(uintptr_t)(self), edx, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
        t5 = machine_edx;
        (FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v(XI_CAST(unsigned char *, (XI_GLOBAL(uint32_t, 0x10662db0u))), 1u, 0u, 0x1037aa2cu, (uint32_t)(uintptr_t)(self + 0x1f06u), 0x140u, 0x101a2440u, (uint32_t)(uintptr_t)(self), edx, 0u, &pnx_callee_eax, &pnx_callee_edx), 0u);
    }
    xi_st32(self + (8644), (uint32_t)(0xffffffffu));
    return (uint32_t)(uintptr_t)(self);
    return eax;
}
