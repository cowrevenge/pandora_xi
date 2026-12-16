/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_100106c0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "CAtelIdleTask_OnMove_100106c0.h"
#include "YkMyroom2_SysMove_101d5370.h"
#include "YkMyroom_YkMyroom_idle_update_101d4a20.h"

uint32_t CAtelIdleTask_OnMove(unsigned char *self, uint32_t in_ebp, uint32_t in_ebx, uint32_t in_edi, uint32_t in_edx, uint32_t in_esi, uint32_t in_zf, uint32_t machine_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_ecx = 0u;
    uint32_t pnx_callee_edi = 0u;
    uint32_t pnx_callee_edx = 0u;
    uint32_t pnx_callee_esi = 0u;
    unsigned char pnx_frame[72];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 32;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        edx = in_edx;
        goto L_100106f2;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)));
    *out_eax = eax;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = ((uint32_t (*)(void))(uintptr_t)0x10096640u)();
    t2 = machine_edx;
    if ((XI_GLOBAL(uint32_t, 0x106631d4u)) == 0u)
    {
        eax = t1;
        edx = t2;
        goto L_100106e3;
    }
    eax = t1;
    ecx = (XI_GLOBAL(uint32_t, 0x106631d4u));
    edx = t2;
    *out_eax = eax;
    *out_edx = edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t3 = (YkMyroom_YkMyroom_idle_update(0u, XI_CAST(struct YkMyroom *, ecx), eax, in_ebp, in_ebx, ecx, in_edi, edx, in_esi, in_zf, in_edi, edx, in_esi, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edi, &pnx_callee_edx, &pnx_callee_esi), 0u);
    t4 = machine_edx;
    *out_edx = t4;
    return t3 & 0xffffff00u;
L_100106e3: ;
    if ((XI_GLOBAL(uint32_t, 0x106631d8u)) != 0u)
    {
        ecx = (XI_GLOBAL(uint32_t, 0x106631d8u));
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t5 = (YkMyroom2_SysMove(XI_CAST(unsigned char *, ecx), eax, ecx, edx, edx, &pnx_callee_eax, &pnx_callee_ecx, &pnx_callee_edx), 0u);
        t6 = machine_edx;
        eax = t5;
        edx = t6;
    }
L_100106f2: ;
    *out_edx = edx;
    return eax & 0xffffff00u;
    return eax;
}
