/* native typed C, generated from vendor/cow_ffxi_disassembly/src/lifted/cow_1018b6a0.c
   by tools/nativeize.py. The marshalling lives in the judge shim, not here. */
#include "XiZone_SetFile_1018b6a0.h"
#include "CMoResource_FindInScope_10072430.h"
#include "Generator_ClearSubobjectOrSetFlag_10053890.h"
#include "SetDefault_9XiWeatherFP9XiWeather_native_1018b010.h"
#include "SqsSePlay_10072290.h"
#include "XiZone_SetCurrentArea_1018b8d0.h"
#include "pc_XiArea_RegionLoop_10186d00.h"

void XiZone_SetFile(unsigned char *self, uint32_t arg1, uint32_t in_eax, uint32_t in_edx, uint32_t in_esi, uint32_t *out_eax, uint32_t *out_ecx, uint32_t *out_edx, uint32_t *out_esi)
{
    uint32_t pnx_callee_eax = 0u;
    unsigned char pnx_frame[96];
    memset(pnx_frame, 0, sizeof pnx_frame);
    unsigned char *const pnx_sp0 = pnx_frame + 56;
uint32_t eax;
    uint32_t ecx;
    uint32_t edx;
    uint32_t esi;
    uint32_t loc_c;
    uint32_t t1;
    uint32_t t10;
    uint32_t t11;
    uint32_t t12;
    uint32_t t13;
    uint32_t t14;
    uint32_t t15;
    uint32_t t2;
    uint32_t t3;
    uint32_t t4;
    uint32_t t5;
    uint32_t t6;
    uint32_t t7;
    uint32_t t8;
    uint32_t t9;
;
    xi_st32(pnx_sp0 + (-4), (uint32_t)(uintptr_t)(self));
    xi_st32(pnx_sp0 + (-8), (uint32_t)(in_esi));
    xi_st32(self + (428), (uint32_t)(arg1));
    xi_st32(self + (20), (uint32_t)(arg1));
    if (arg1 == 0u)
    {
        eax = in_eax;
    }
    else
    {
        if (xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9)) != 0u)
        {
            edx = (in_edx & 0xffffff00u) | xi_ld8(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x104568fcu))) + (9));
        }
        else
        {
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(0x2fu));
            xi_st32(pnx_sp0 + (-20), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
            *out_ecx = arg1;
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4));
            xi_st32(pnx_sp0 + (-28), xi_ld32(pnx_sp0 + (-8)));
            t1 = SqsSePlay(XI_CAST(unsigned char *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), 0x2fu, 0u, 0u, edx, (uint32_t *)(uintptr_t)(out_edx));
            t2 = (*out_ecx);
            t3 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t1) + (0)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
                ecx = t2;
                edx = t3;
                goto L_1018b6e5;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, t1) + (0));
            ecx = t2;
            edx = t3;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u)
            {
                eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                goto L_1018b6e5;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
            xi_st32(pnx_sp0 + (-12), (uint32_t)(eax + 0x30u));
            loc_c = eax + 0x30u;
            eax = eax + 0x30u;
L_1018b6e7: ;
            *out_esi = (uint32_t)(uintptr_t)(self);
            *out_edx = edx;
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            (SetDefault_9XiWeatherFP9XiWeather_native(XI_CAST(unsigned char *, loc_c), edx, loc_c, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
            t4 = (*out_edx);
            edx = t4;
        }
        xi_st32(pnx_sp0 + (-12), (uint32_t)(0x74616577u));
        xi_st32(pnx_sp0 + (-16), (uint32_t)(5u));
        t5 = xi_ld32(self + (428));
        xi_st32(pnx_sp0 + (-20), (uint32_t)(t5));
        xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))));
        *out_edx = edx;
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t6 = (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (4))), t5, 5u, 0x74616577u), 0u);
        t7 = (*out_edx);
        if (xi_ld32(XI_PTR(unsigned char *, t6) + (0)) == 0u)
        {
            edx = t7;
        }
        else
        {
            eax = xi_ld32(XI_PTR(unsigned char *, t6) + (0));
            edx = t7;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) == 0u) goto L_1018b744;
            esi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
L_1018b713: ;
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t8 = (Generator_ClearSubobjectOrSetFlag(XI_CAST(unsigned char *, esi), 0u, eax, edx, edx, &pnx_callee_eax, (uint32_t *)(uintptr_t)(out_edx)), 0u);
            if (xi_ld32(XI_PTR(unsigned char *, esi) + (8)) == 0u)
            {
                eax = t8;
                ecx = 0u;
            }
            else
            {
                eax = t8;
                esi = xi_ld32(XI_PTR(unsigned char *, esi) + (8));
                ecx = xi_ld32(XI_PTR(unsigned char *, esi) + (0));
            }
            xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
            xi_st32(pnx_sp0 + (-16), (uint32_t)(5u));
            xi_st32(pnx_sp0 + (-20), (uint32_t)(ecx));
            xi_st32(pnx_sp0 + (-24), (uint32_t)((uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))));
            *out_edx = (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4));
            xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
            t9 = (CMoResource_FindInScope(XI_CAST(uint32_t *, (uint32_t)(uintptr_t)((uint32_t)(uintptr_t)(pnx_sp0) + (-4))), ecx, 5u, 0u), 0u);
            t10 = (*out_edx);
            if (xi_ld32(XI_PTR(unsigned char *, t9) + (0)) == 0u)
            {
                edx = t10;
                goto L_1018b744;
            }
            eax = xi_ld32(XI_PTR(unsigned char *, t9) + (0));
            edx = t10;
            if (xi_ld32(XI_PTR(unsigned char *, eax) + (0)) != 0u)
            {
                esi = xi_ld32(XI_PTR(unsigned char *, eax) + (0));
                goto L_1018b713;
            }
        }
L_1018b744: ;
        t11 = xi_ld32(XI_PTR(unsigned char *, (XI_GLOBAL(uint32_t, 0x1065cb04u))) + (428));
        xi_st32(pnx_sp0 + (-12), (uint32_t)(t11));
        *out_eax = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        *out_edx = edx;
        t12 = (XI_GLOBAL(uint32_t, 0x1065cb04u));
        xi_st32(pnx_sp0 + (8), xi_ld32(pnx_sp0 + (-8)));
        t13 = (pc_XiArea_RegionLoop((XI_GLOBAL(uint32_t, 0x10631f24u)), t11, eax, (uint32_t *)(uintptr_t)(out_ecx), (uint32_t *)(uintptr_t)(out_edx)), 0u);
        t14 = (*out_edx);
        xi_st32(XI_PTRP(unsigned char *, pnx_sp0) + (-12), (uint32_t)((XI_GLOBAL(uint32_t, 0x1065cb04u))));
        t15 = (XiZone_SetCurrentArea(XI_CAST(uint32_t *, (XI_GLOBAL(uint32_t, 0x1065cb04u))), (XI_GLOBAL(uint32_t, 0x1065cb04u))), 0u);
        eax = t15;
    }
    *out_esi = in_esi;
    return;
L_1018b6e5: ;
    xi_st32(pnx_sp0 + (-12), (uint32_t)(0u));
    loc_c = 0u;
    goto L_1018b6e7;
}
