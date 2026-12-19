/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1001e5b0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "YmCameraManager_YmCameraManager_empty_vslot1_1001e5b0.h"
#include "camera_manager_get_current_camera_10015250.h"
#include "camera_manager_set_current_camera_100150c0.h"

void YmCameraManager_YmCameraManager_empty_vslot1(uint32_t arg1, uint32_t in_edx, uint32_t *out_eax, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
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
    uint32_t t7;
    if (xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) == 2u) goto L_1001e5c0;
    eax = xi_ld32(XI_PTR(unsigned char *, arg1) + (0)) - 2u;
    if (eax != 3u)
    {
        eax = eax - 3u;
        edx = in_edx;
        goto L_1001e5f4;
    }
L_1001e5c0: ;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
    t1 = (camera_manager_get_current_camera(&pnx_callee_eax), 0u);
    t2 = (*out_edx);
    if ((XI_GLOBAL(uint32_t, 0x10456d6cu)) != t1)
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x10456d6cu));
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = (XI_GLOBAL(uint32_t, 0x10456d6cu));
        edx = t2;
        *out_eax = eax;
        *out_edx = edx;
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t3 = (camera_manager_set_current_camera(0u), 0u);
        t4 = (*out_edx);
        eax = t3;
        ecx = (XI_GLOBAL(uint32_t, 0x10456d6cu));
        edx = t4;
    }
    if (ecx != 0u)
    {
        *out_eax = eax;
        *out_edx = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        t5 = xi_ld32(XI_PTR(unsigned char *, ecx) + (0));
        xi_st32(pnx_sp0 + (0), xi_ld32(pnx_sp0 + (0)));
        t6 = pnx_gcall((uint32_t)(uintptr_t)(xi_ld32(XI_PTR(unsigned char *, t5) + (24))), 0x10u, 0u, 0u, 0u, 2u, (uint32_t)(uintptr_t)(ecx), 1u);
        t7 = (*out_edx);
        XI_GLOBAL(uint32_t, 0x10456d6cu) = (uint32_t)(0u);
;
        eax = t6;
        edx = t7;
    }
L_1001e5f4: ;
    *out_edx = edx;
    return;
}
