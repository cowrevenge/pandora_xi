/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1001e5b0 */
#define XI_TYPED
#include "YmCameraManager_YmCameraManager_empty_vslot1_1001e5b0.h"
#include "camera_manager_get_current_camera_10015250.h"

/* not converted yet: camera_manager_set_current_camera */
#ifdef XI_JUDGE32
#include "camera_manager_set_current_camera_100150c0.h"
#define camera_manager_set_current_camera(a0, a1, a2) (camera_manager_set_current_camera)((uint32_t)(uintptr_t)(a0), (uint32_t *)(uintptr_t)(a1), (uint32_t *)(uintptr_t)(a2))
#else
extern void camera_manager_set_current_camera(uintptr_t, uintptr_t *, uintptr_t *);
#endif
void YmCameraManager_YmCameraManager_empty_vslot1(uint32_t *arg1, uint32_t in_edx, uintptr_t *out_eax, uintptr_t *out_edx)
{
    XI_ENTER
    uintptr_t pnx_callee_ecx = 0u;
    uintptr_t eax;
    uintptr_t ecx;
    uintptr_t edx;
    uintptr_t t1;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    struct o_1001e5b0_v25 *t5;
    uintptr_t t6;
    uintptr_t t7;
    if ((*arg1) == 2u)
    {
        goto L_1001e5c0;
    }
    eax = (*arg1) - 2u;
    if (((uint32_t)eax) != 3u)
    {
        eax = ((uint32_t)eax) - 3u;
        edx = in_edx;
        goto L_1001e5f4;
    }
L_1001e5c0:;
    *out_edx = in_edx;
    t1 = (camera_manager_get_current_camera(out_eax), (*out_eax));
    t2 = (uint32_t)(*out_edx);
    if (g_10456d6c != t1)
    {
        eax = t1;
        ecx = g_10456d6c;
        edx = t2;
    }
    else
    {
        eax = t1;
        ecx = g_10456d6c;
        edx = t2;
        *out_eax = eax;
        *out_edx = (uint32_t)edx;
        t3 = (camera_manager_set_current_camera(0u, out_eax, &pnx_callee_ecx), (uint32_t)(*out_eax));
        t4 = (uint32_t)(*out_edx);
        eax = t3;
        ecx = g_10456d6c;
        edx = t4;
    }
    if (((struct o_1001e5b0_v25 **)ecx) != 0)
    {
        *out_eax = eax;
        *out_edx = (uintptr_t)(*((struct o_1001e5b0_v25 **)ecx));
        t5 = *((struct o_1001e5b0_v25 **)ecx);
        t6 = XI_CALL_AT(0, (uintptr_t)t5->f_18, 0x10u, (uintptr_t)0u, (uintptr_t)0u, (uintptr_t)0u, 2u, (uintptr_t)((struct o_1001e5b0_v25 **)ecx), (uintptr_t)1u);
        t7 = (*out_edx);
        g_10456d6c = 0u;
        eax = t6;
        edx = t7;
    }
L_1001e5f4:;
    *out_edx = edx;
    return;
}

#undef camera_manager_set_current_camera

/* the judge's shim includes this file and calls it with 32-bit words */
#define YmCameraManager_YmCameraManager_empty_vslot1(a0, a1, a2, a3, a4) (XI_SP(a2) YmCameraManager_YmCameraManager_empty_vslot1((uint32_t *)(uintptr_t)(a0), (a1), (uintptr_t *)(uintptr_t)(a3), (uintptr_t *)(uintptr_t)(a4)))
