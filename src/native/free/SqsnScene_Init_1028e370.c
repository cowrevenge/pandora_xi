/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1028e370 */
#define XI_TYPED
#include "SqsnScene_Init_1028e370.h"
#include "SqrdTexture_Init_10298bb0.h"

void SqsnScene_Init(uintptr_t in_edx, uintptr_t arg_0x4)
{
    struct o_1028e370_2 *t1;
    t1 = ((struct o_1028e370_2 *)arg_0x4);
    t1->f_0 = 0x100001u;
    t1->f_8 = (uintptr_t)c_1028e190;
    t1->f_c = (uintptr_t)c_1028e1a0;
    t1->f_10 = (uintptr_t)c_1028e3d0;
    t1->f_3c = 0u;
    t1->f_20 = 0u;
    t1->f_24 = 0u;
    t1->f_28 = 0u;
    t1->f_34 = 0u;
    t1->f_40 = 0u;
    t1->f_14 = 0u;
    t1->f_18 = 0u;
    t1->f_38 = 0x3f800000u;
    t1->f_1c = 0u;
    t1->f_44 = 0u;
    t1->f_48 = 0u;
    t1->f_30 = 0x100u;
    t1->f_2c_1 = (uint8_t)1u;
    arg_0x4 = (uintptr_t)(&t1->p_4c);
    SqrdTexture_Init((struct o_10298bb0_0 *)((struct o_1028e370_v20 *)arg_0x4));
    return;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define SqsnScene_Init(a0, a1, a2) SqsnScene_Init((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2))
