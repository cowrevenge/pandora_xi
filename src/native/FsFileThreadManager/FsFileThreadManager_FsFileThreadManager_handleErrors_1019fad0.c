/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019fad0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_FsFileThreadManager_handleErrors_1019fad0.h"
#include "FsFileThreadManager_locked_handle_error_101a1390.h"
#include "FsFileThreadManager_wait_and_get_error_101a1360.h"
#include "XiErrDispose_100182e0.h"

void FsFileThreadManager_FsFileThreadManager_handleErrors(struct FsFileThreadManager *self, uint32_t in_edx, uint32_t pnx_sp0_src, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src;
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
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src - 0x0u);
    t2 = FsFileThreadManager_wait_and_get_error(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t1) + (8))), in_edx, (pnx_sp0_src - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u) goto L_1019fb05;
    edx = t3;
L_1019fae2: ;
    t4 = xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->m_threadSync)) + (8));
    pnx_esp = pnx_sp0_src - 0x4u;
    t5 = FsFileThreadManager_locked_handle_error(XI_CAST(unsigned char *, t4), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t6 = (*out_ecx);
    t7 = (*out_edx);
    (XiErrDispose(t5, 0u, 0u, 0u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), pnx_callee_eax);
    t8 = ((uint32_t)(uintptr_t)self->m_threadSync);
    t9 = FsFileThreadManager_wait_and_get_error(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t8) + (8))), t8, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t10 = (*out_edx);
    if ((uint8_t)t9 != 0u)
    {
        edx = t10;
        goto L_1019fae2;
    }
L_1019fb05: ;
    return;
}
