/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1019f7c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "FsFileThreadManager_FsFileThreadManager_uninit_1019f7c0.h"
#include "FsFileQueue_hasFileEvent_101a0f30.h"
#include "FsFileThreadManager_FsFileThreadManager_addFileEvent_1019f8b0.h"
#include "FsFileThreadSync_fileAwake_101a0910.h"
#include "FsFileThreadSync_mainSleep_101a0930.h"
#include "XiFileBase_uninit_101be460.h"

uint32_t FsFileThreadManager_FsFileThreadManager_uninit(struct FsFileThreadManager *self, uint32_t in_df, uint32_t in_eax, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t pnx_sp0_src, uint32_t *out_eax, uint32_t *out_ebx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    unsigned char *const pnx_sp0 = XI_PTR(unsigned char *, pnx_sp0_src);
    uint32_t pnx_esp = pnx_sp0_src - 0x134u;
uint32_t eax;
    uint32_t ecx;
    uint32_t edi;
    uint32_t edx;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-296), (uint32_t)(in_ebx));
    xi_st32(pnx_sp0 + (-300), (uint32_t)(in_esi));
    if ((self->field_0x4) == 0u)
    {
        eax = in_eax;
        edx = in_edx;
        goto L_1019f878;
    }
    xi_st32(pnx_sp0 + (-304), (uint32_t)(in_edi));
    xi_st32(pnx_sp0 + (-292), (uint32_t)(0x10337200u));
    edi = (uint32_t)(pnx_sp0_src + (uint32_t)(-284));
    eax = 0u;
    ecx = 0x40u;
    while (ecx) { xi_st32(XI_PTR(unsigned char *, edi) + (0), (uint32_t)((uint32_t)eax)); edi += (in_df ? (uint32_t)-4 : 4u); ecx--; }
    xi_st32(pnx_sp0 + (-308), (uint32_t)((uint32_t)(pnx_sp0_src + (uint32_t)(-292))));
    xi_st32(pnx_sp0 + (-28), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-24), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-20), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-16), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-4), (uint32_t)(0u));
    xi_st32(pnx_sp0 + (-288), (uint32_t)(0xbu));
pnx_esp = (uint32_t)(uintptr_t)(pnx_sp0_src + 0x138u);
    FsFileThreadManager_FsFileThreadManager_addFileEvent(XI_PTRP(struct FsFileThreadManager *, self), (uint32_t)(pnx_sp0_src + (uint32_t)(-292)), in_edx, (pnx_esp - 0x8u), (uint32_t *)(uintptr_t)(out_edx));
    t1 = (*out_edx);
    *out_edx = t1;
    t2 = FsFileQueue_hasFileEvent(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, ((uint32_t)(uintptr_t)self->m_threadSync)) + (4))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t3 = (*out_edx);
    if ((uint8_t)t2 == 0u)
    {
        eax = t2;
        edx = t3;
        goto L_1019f868;
    }
    edx = t3;
L_1019f840: ;
    *out_edx = edx;
    pnx_esp = pnx_sp0_src - 0x130u;
    (FsFileThreadSync_fileAwake(&pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    t4 = (*out_edx);
    xi_st32(pnx_sp0 + (-304), (uint32_t)(0x3e8u));
    t5 = (FsFileThreadSync_mainSleep((uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)self->m_threadSync)), 0x3e8u, 0u, (pnx_esp - 0x8u), &pnx_callee_eax, &pnx_callee_ecx, (uint32_t *)(uintptr_t)(out_edx)), 0u);
    if ((int32_t)t5 < 0)
    {
        eax = t5;
        goto L_1019f8a0;
    }
    *out_edx = ((uint32_t)(uintptr_t)self->m_threadSync);
    t6 = ((uint32_t)(uintptr_t)self->m_threadSync);
    pnx_esp = pnx_sp0_src - 0x12cu;
    t7 = FsFileQueue_hasFileEvent(XI_CAST(unsigned char *, xi_ld32(XI_PTR(unsigned char *, t6) + (4))), edx, (pnx_esp - 0x4u), (uint32_t *)(uintptr_t)(out_edx));
    t8 = (*out_edx);
    if ((uint8_t)t7 != 0u)
    {
        edx = t8;
        goto L_1019f840;
    }
    eax = t7;
    edx = t8;
L_1019f868: ;
    if ((self->field_0x4) != 0u)
    {
        ecx = (self->field_0x4);
        xi_st32(pnx_sp0 + (-304), (uint32_t)(1u));
        *out_eax = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        *out_edx = edx;
        t9 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x12cu;
        t10 = pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t9) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t11 = (*out_edx);
        eax = t10;
        edx = t11;
    }
    self->field_0x4 = (uint32_t)(0u);
;
L_1019f878: ;
    if (((uint32_t)(uintptr_t)self->m_threadSync) != 0u)
    {
        ecx = ((uint32_t)(uintptr_t)self->m_threadSync);
        xi_st32(pnx_sp0 + (-304), (uint32_t)(1u));
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t12 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        pnx_esp = pnx_sp0_src - 0x12cu;
        pnx_gcall_at(pnx_esp, (uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t12) + (0))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t13 = (*out_edx);
        self->m_threadSync = (void *)(uintptr_t)(0u);
;
        edx = t13;
    }
    pnx_esp = pnx_sp0_src - 0x12cu;
    (XiFileBase_uninit(&pnx_callee_eax), 0u);
    return 1u;
L_1019f8a0: ;
    *out_ebx = xi_ld32(pnx_sp0 + (-296));
    *out_esi = xi_ld32(pnx_sp0 + (-300));
    return 0xffffffffu;
    return eax;
}
