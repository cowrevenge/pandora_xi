/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_10203be0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "party_window_user_data_load_save_10203be0.h"
#include "FsUserData_dtor_101b9a00.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

void party_window_user_data_load_save(uint32_t arg1, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[388];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 348;
uint32_t eax;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
;
    if ((XI_GLOBAL(uint32_t, 0x104dfd98u)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
        goto L_10203c48;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104dfd98u));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-296), (uint32_t)(eax + 0x9534u));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(0x10203c60u));
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x2bcu));
    xi_st32(pnx_sp0 + (-308), (uint32_t)(eax + 0x9534u));
    xi_st32(pnx_sp0 + (-312), (uint32_t)(0x10385420u));
    xi_st32(pnx_sp0 + (-316), (uint32_t)(1u));
    *out_eax = eax + 0x9534u;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-320), xi_ld32(pnx_sp0 + (-288)));
    t1 = (TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288))), 1u, 0x10385420u, eax + 0x9534u, 0x2bcu, 0x10203c60u, eax + 0x9534u, 0u, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    if ((uint8_t)arg1 == 0u)
    {
        edx = t2;
        goto L_10203c3a;
    }
    edx = t2;
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t3 = ((uint32_t (*)(uint32_t))(uintptr_t)0x101b9bc0u)(0u);
    t4 = machine_edx;
    t5 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)))), 0u);
    return;
L_10203c3a: ;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (288), xi_ld32(pnx_sp0 + (-288)));
    t6 = ((uint32_t (*)(void))(uintptr_t)0x101b9a10u)();
    t7 = machine_edx;
    t8 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-288)))), 0u);
    eax = t8;
L_10203c48: ;
    return;
}
