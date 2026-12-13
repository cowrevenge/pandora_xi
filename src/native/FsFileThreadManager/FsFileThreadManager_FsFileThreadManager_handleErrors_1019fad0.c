/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019fad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_FsFileThreadManager_handleErrors_1019fad0.h"
#include "FsFileThreadManager_locked_handle_error_101a1390.h"
#include "FsFileThreadManager_wait_and_get_error_101a1360.h"
#include "XiErrDispose_100182e0.h"

void FsFileThreadManager_FsFileThreadManager_handleErrors(struct FsFileThreadManager *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx)
{
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
    t1 = ((uint32_t)(uintptr_t)self->m_threadSync);
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-4)));
    t2 = FsFileThreadManager_wait_and_get_error(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (8))), in_edx, in_edx);
    t3 = machine_edx;
    if ((uint8_t)t2 == 0u) goto L_1019fb05;
    edx = t3;
L_1019fae2: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->m_threadSync)) + (8));
    xi_st32(pnx_sp0 + (4), xi_ld32(pnx_sp0 + (-4)));
    t5 = FsFileThreadManager_locked_handle_error(XI_CAST(unsigned char *, t4), edx, edx);
    t6 = in_ecx;
    t7 = machine_edx;
    (XiErrDispose(t5, 0u, 0u, edx), 0u);
    t8 = ((uint32_t)(uintptr_t)self->m_threadSync);
    t9 = FsFileThreadManager_wait_and_get_error(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (8))), t8, t8);
    t10 = machine_edx;
    if ((uint8_t)t9 != 0u)
    {
        edx = t10;
        goto L_1019fae2;
    }
L_1019fb05: ;
    return;
}
