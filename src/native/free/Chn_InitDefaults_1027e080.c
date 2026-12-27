/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_1027e080 */
#define XI_TYPED
#include "Chn_InitDefaults_1027e080.h"

/* not converted yet: SqcoConnector_Init */
#ifdef XI_JUDGE32
#include "SqcoConnector_Init_1028d710.h"
#define SqcoConnector_Init(a0) (SqcoConnector_Init)((uint32_t *)(uintptr_t)(a0))
#else
extern void SqcoConnector_Init(uintptr_t);
#endif
void Chn_InitDefaults(uintptr_t in_edx, uintptr_t arg_0x4)
{
    struct o_1027e080_2 *t1;
    t1 = ((struct o_1027e080_2 *)arg_0x4);
    t1->f_0 = 1u;
    t1->f_4 = 0x3f800000u;
    t1->f_8 = 0u;
    t1->f_c = 0x3eaaaaabu;
    t1->f_10 = 0u;
    t1->f_14 = 0u;
    t1->f_18 = 0u;
    t1->f_1c = 0u;
    t1->f_60 = 0u;
    t1->f_64 = 0u;
    arg_0x4 = (uintptr_t)(&t1->f_20);
    SqcoConnector_Init(0u);
    return;
    return;
}

#undef SqcoConnector_Init

/* the judge's shim includes this file and calls it with 32-bit words */
#define Chn_InitDefaults(a0, a1, a2) Chn_InitDefaults((uintptr_t)(uintptr_t)(a0), (uintptr_t)(uintptr_t)(a2))
