/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018d640.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsAcquaintanceContainer_ctor_1018d640.h"
#include "FsAcquaintanceContainer_clearRecvPerson_1018dcb0.h"
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"

uint32_t FsAcquaintanceContainer_ctor(unsigned char *self, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_edx)
{
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_callee_eax = 0u;
    uint32_t reg_esi = 0u;
    uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;

    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self)), (uint32_t)(0x103368a0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10cu), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10du), (uint8_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 4u), (uint32_t)(0u));
    xi_st32(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x88u), (uint32_t)(0u));
    eax = (uint32_t)(uintptr_t)(self) + 0x8cu;
    ecx = 8u;
L_1018d66b: ;
    xi_st8(XI_PTR(unsigned char *, eax - 0x84u), (uint8_t)(0u));
    xi_st8(XI_PTR(unsigned char *, eax), (uint8_t)(0u));
    if (ecx != 1u)
    {
        eax = eax + 0x10u;
        ecx = ecx - 1u;
        goto L_1018d66b;
    }
    eax = eax + 0x10u;
    xi_st8(XI_PTR(unsigned char *, (uint32_t)(uintptr_t)(self) + 0x10eu), (uint8_t)(0u));
    if ((XI_GLOBAL(uint32_t, 0x10662db0u)) == 0u)
    {
        edx = 0u;
    }
    else
    {
        ecx = (XI_GLOBAL(uint32_t, 0x10662db0u));
        *out_eax = (uint32_t)(uintptr_t)(self) + 8u;
        *out_edx = 0u;
        { xi_st32(pnx_sp0 + (-32), (uint32_t)(0u)); t1 = (FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v(XI_CAST(unsigned char *, ecx), (uint32_t)(uintptr_t)(self) + 8u, 0x80u, 0x1018da20u, (uint32_t)(uintptr_t)(self), 1u, 1u, 0x10377c78u, reg_esi, (pnx_sp0_src - 0x28u), &pnx_callee_eax, out_edx), pnx_callee_eax); }
        t2 = (*out_edx);
        eax = t1;
        edx = t2;
    }
    FsAcquaintanceContainer_clearRecvPerson((uint32_t)(uintptr_t)(self));
    return (uint32_t)(uintptr_t)(self);
}
