/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100394d0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "sa_task_init_100394d0.h"
#include "Allocator_Generic_10311bfb.h"
#include "CYyThreadPool_Construct_100395d0.h"
#include "ErrorReport_NoOpVarargsA_10017d20.h"
#include "ThreadPool_CreateSuspendedThread_10039670.h"

void sa_task_init(uint32_t pnx_entry, unsigned char *self, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t in_eax, uint32_t in_ecx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t machine_eax, uint32_t machine_edi, uint32_t machine_edx, uint32_t machine_esi, uint32_t *out_eax, uint32_t *out_edi, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[80];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 40;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    ;
    switch (pnx_entry)
    {
    case 0x100394dau: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100394da;
    case 0x100394ecu: in_eax = machine_eax; self = XI_CAST(unsigned char *, in_ecx); in_edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100394ec;
    case 0x100394fau: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_100394fa;
    case 0x10039507u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10039507;
    case 0x10039519u: eax = machine_eax; ecx = in_ecx; edx = machine_edx; esi = machine_esi; self = XI_CAST(unsigned char *, machine_edi); in_edi = xi_ld32(pnx_sp0 + (-8)); in_esi = xi_ld32(pnx_sp0 + (-4)); *out_edi = xi_ld32(pnx_sp0 + (-8)); *out_esi = xi_ld32(pnx_sp0 + (-4)); goto E_10039519;
    default: break;
    }
E_100394d0:
    if ((int32_t)xi_ld32(self + (8)) <= 8) goto L_100394ec;
E_100394da:
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_100394ec: ;
E_100394ec:
    *out_eax = in_eax;
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (0)));
    t1 = Allocator_Generic(0x10u, machine_eax, in_edx, &pnx_callee_edx);
    t2 = in_ecx;
    t3 = machine_edx;
    if (t1 == 0u)
    {
        eax = t1;
        ecx = t2;
        edx = t3;
        goto L_10039507;
    }
    eax = t1;
    edx = t3;
E_100394fa:
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (-8)));
    t4 = (CYyThreadPool_Construct(XI_CAST(uint32_t *, eax)), 0u);
    t5 = in_ecx;
    t6 = machine_edx;
    if (t4 != 0u)
    {
        esi = t4;
        goto L_10039519;
    }
    eax = t4;
    ecx = t5;
    edx = t6;
L_10039507: ;
E_10039507:
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-12)));
    (ErrorReport_NoOpVarargsA(), 0u);
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
L_10039519: ;
E_10039519:
    xi_st32(pnx_sp0 + (12), xi_ld32(pnx_sp0 + (-8)));
    (ThreadPool_CreateSuspendedThread(esi, XI_CAST(unsigned char *, arg1), arg2, arg3, esi, esi, &pnx_callee_eax, &pnx_callee_esi), 0u);
    xi_st32(XI_PTRP(unsigned char *, (uint32_t)(uintptr_t)(self) + xi_ld32(self + (8)) * 4u + 0xcu), (uint32_t)(esi));
    t7 = xi_ld32(self + (8)) + 1u;
    xi_st32(self + (8), (uint32_t)(t7));
    *out_esi = in_esi;
    *out_edi = in_edi;
    return;
}
