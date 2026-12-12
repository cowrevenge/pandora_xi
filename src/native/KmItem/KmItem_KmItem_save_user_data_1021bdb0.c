/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1021bdb0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "KmItem_KmItem_save_user_data_1021bdb0.h"
#include "FsUserData_dtor_101b9a00.h"
#include "TextInputFiles_DatEntryCtor_101b9880.h"

uint32_t KmItem_KmItem_save_user_data(struct KmItem *self, uint32_t arg1, uint32_t in_df, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_edx, uint32_t *out_edx)
{
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[2984];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 2944;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
;
    xi_st32(pnx_sp0 + (-2884), (uint32_t)(in_esi));
    xi_st32(pnx_sp0 + (-2888), (uint32_t)(in_edi));
    edi = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2592));
    eax = 0u;
    ecx = 0x288u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    ecx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2592));
    edx = in_edx;
L_1021bdd1: ;
    t1 = xi_ld8(XI_PTR(unsigned char *, eax + (uint32_t)(uintptr_t)(self) + 0x1368u));
    xi_st8(XI_PTR(unsigned char *, ecx) + (0), (uint8_t)((uint8_t)t1));
    if ((int32_t)(eax + 1u) < 81)
    {
        eax = eax + 1u;
        ecx = ecx + 0x20u;
        edx = (edx & 0xffffff00u) | t1;
        goto L_1021bdd1;
    }
    edx = (edx & 0xffffff00u) | t1;
    if (arg1 == 0u) goto L_1021be38;
    if (xi_ld8(XI_PTR(unsigned char *, arg1) + (0)) == 0u) goto L_1021be38;
    xi_st32(pnx_sp0 + (-2884), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-2888), (uint32_t)(1u));
    xi_st32(pnx_sp0 + (-2892), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2896), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-2900), (uint32_t)(0xa20u));
    xi_st32(pnx_sp0 + (-2904), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2592))));
    xi_st32(pnx_sp0 + (-2908), (uint32_t)(arg1));
    xi_st32(pnx_sp0 + (-2912), (uint32_t)(0xa200101u));
    *out_edx = edx;
    xi_st32(pnx_sp0 + (-2916), xi_ld32(pnx_sp0 + (-2884)));
    (TextInputFiles_DatEntryCtor(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2880))), 0xa200101u, arg1, (uint32_t)(uintptr_t)(pnx_sp0 + (-2592)), 0xa20u, 0u, 0u, 1u, &pnx_callee_edx), 0u);
    t2 = machine_edx;
    *out_edx = t2;
    t3 = ((uint32_t (*)(void))(uintptr_t)0x101b9a10u)();
    t4 = machine_edx;
    t5 = (FsUserData_dtor(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-2880)))), 0u);
    return (t5 & 0xffffff00u) | (uint8_t)t3;
L_1021be38: ;
    return arg1 & 0xffffff00u;
    return eax;
}
