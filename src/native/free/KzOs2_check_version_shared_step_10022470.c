/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_10022470 */
/* XI_BY(a, b): the distance in the 32-bit layout and in the 64-bit layout */
#define XI_TYPED
#include "KzOs2_check_version_shared_step_10022470.h"

uintptr_t KzOs2_check_version_shared_step(struct o_10022470_0 *param_1)
{
    uintptr_t t1;
    uintptr_t t10;
    uintptr_t t11;
    uintptr_t t12;
    uintptr_t t13;
    uintptr_t t14;
    uintptr_t t15;
    uintptr_t t2;
    struct o_10004f10_18 *t3;
    uintptr_t t4;
    uintptr_t t5;
    uintptr_t t6;
    uintptr_t t7;
    uintptr_t t8;
    uintptr_t t9;
    t1 = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)(*(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x36, 0x6a))))) * XI_BY(2, 6)));
    t2 = param_1->f_3c;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x36, 0x6a)) = t1;
    t3 = (struct o_10004f10_18 *)(((unsigned char *)param_1 + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)t2)) * XI_BY(2, 6)));
    t4 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x42, 0x82));
    param_1->f_3c = (uintptr_t)t3;
    t5 = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)t4)) * XI_BY(2, 6)));
    t6 = param_1->f_48;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x42, 0x82)) = t5;
    t7 = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)t6)) * XI_BY(2, 6)));
    t8 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x4e, 0x9a));
    param_1->f_48 = t7;
    t9 = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)t8)) * XI_BY(2, 6)));
    t10 = param_1->f_54;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x4e, 0x9a)) = t9;
    t11 = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)t10)) * XI_BY(2, 6)));
    t12 = *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x5e, 0xba));
    param_1->f_54 = t11;
    t13 = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)t12)) * XI_BY(2, 6)));
    t14 = param_1->f_7c;
    *(uintptr_t *)((unsigned char *)param_1 + XI_BY(0x5e, 0xba)) = t13;
    t15 = (uintptr_t)(((unsigned char *)param_1 + XI_BY(0x30, 0x60) + ((int32_t)((uint32_t)t14)) * XI_BY(2, 6)));
    param_1->f_7c = t15;
    return t14;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define KzOs2_check_version_shared_step(a0) ((uint32_t)(uintptr_t)KzOs2_check_version_shared_step((struct o_10022470_0 *)(uintptr_t)(a0)))
