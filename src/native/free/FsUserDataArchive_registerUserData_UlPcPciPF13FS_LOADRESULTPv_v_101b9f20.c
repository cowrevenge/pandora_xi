/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_101b9f20.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v_101b9f20.h"
#include "FsUserDataArchive_registerUserData_P10FsUserData_101b9ec0.h"
#include "FsUserData_dtor_101b9a00.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

void FsUserDataArchive_registerUserData_UlPcPciPF13FS_LOADRESULTPv_v(unsigned char *self, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg1, uint32_t arg3, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[392];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 352;
uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
;
    xi_st32(pnx_sp0 + (-292), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(arg8));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(arg7));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(arg6));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(arg5));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(arg4));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(arg3));
    xi_st32(pnx_sp0 + (-320), (uint32_t)(arg1));
    *out_eax = arg1;
    *out_edx = arg3;
    xi_st32(pnx_sp0 + (-324), xi_ld32(pnx_sp0 + (-292)));
    t1 = (TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))), arg1, arg3, arg4, arg5, arg6, arg7, arg8, &pnx_callee_edx), 0u);
    t2 = in_edx;
    xi_st32(pnx_sp0 + (-296), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))));
    *out_edx = t2;
    t3 = (uint32_t)(uintptr_t)(FsUserDataArchive_registerUserData_P10FsUserData((unsigned char *)(uintptr_t)(uintptr_t)((uint32_t)(uintptr_t)(self)), (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)), 0u, 0u, &pnx_callee_edx));
    t4 = in_edx;
    (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)))), 0u);
    return;
}
