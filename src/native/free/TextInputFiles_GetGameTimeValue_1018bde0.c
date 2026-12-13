/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018bde0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "TextInputFiles_GetGameTimeValue_1018bde0.h"
#include "Time_Normalize_1018bc40.h"
#include "Time_SetNormalized_1018bbc0.h"
#include "XiDateTime_GetCurrentDateTime_1018c180.h"
#include "XiDateTime_GetTotalDays_1018bd30.h"
#include "ntGameMoonGet_10103b60.h"
#include "ntGameTimeGet_101039e0.h"

uint32_t TextInputFiles_GetGameTimeValue(unsigned char *self, uint32_t in_ecx, uint32_t in_edx, uint32_t machine_edx, uint32_t *out_ecx, uint32_t *out_edx)
{
    uint32_t pnx_callee_eax = 0u;
    uint32_t pnx_callee_edx = 0u;
    unsigned char pnx_frame[84];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 44;
uint32_t eax;
    uint32_t ecx;
    int64_t q11;
    uint32_t t1;
    uint32_t t10;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)) == 0u)
    {
        eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
        goto L_1018be0a;
    }
    eax = (XI_GLOBAL(uint32_t, 0x104568fcu));
    ecx = (uint32_t)(uintptr_t)(((uint32_t)(uintptr_t)(self) & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)));
    if ((XI_GLOBAL(uint32_t, 0x1065cb20u)) != 0u)
    {
        eax = (eax & 0xffffff00u) | (XI_GLOBAL(uint32_t, 0x1065cb20u));
        goto L_1018be0a;
    }
    *out_ecx = ecx;
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (-16), xi_ld32(pnx_sp0 + (-8)));
    t1 = (ntGameTimeGet(eax, ecx, 0u, &pnx_callee_eax), 0u);
    t2 = in_ecx;
    t3 = machine_edx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t1));
    t4 = ntGameMoonGet(t1);
    return t4;
L_1018be0a: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    *out_edx = in_edx;
    xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
    (XiDateTime_GetCurrentDateTime(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), (uint32_t)(uintptr_t)(pnx_sp0 + (-8)), (uint32_t)(uintptr_t)(pnx_sp0 + (-8))), 0u);
    t5 = machine_edx;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0x278d00u));
    (Time_SetNormalized((uint32_t)(uintptr_t)(pnx_sp0 + (-4)), 0x278d00u, 0u, &pnx_callee_eax), 0u);
    t6 = xi_ld32(pnx_sp0 + (-4)) + xi_ld32(pnx_sp0 + (-8));
    xi_st32(pnx_sp0 + (-12), (uint32_t)(t6));
    *out_edx = xi_ld32(pnx_sp0 + (-8));
    t7 = xi_ld32(pnx_sp0 + (-8));
    (Time_Normalize(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))), t6, eax, 0u, &pnx_callee_edx), 0u);
    t8 = machine_edx;
    *out_edx = t8;
    t9 = XiDateTime_GetTotalDays(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-8))));
    t10 = machine_edx;
    q11 = (int64_t)cow_muls(0x92492493u, t9);
    t12 = (uint32_t)((int32_t)(t9 + cow_qhi(q11)) >> 2u);
    t13 = xi_divs(t12 + (t12 >> 0x1fu), 0xcu);
    t14 = xi_mods(t12 + (t12 >> 0x1fu), 0xcu);
    return t14;
    return eax;
}
