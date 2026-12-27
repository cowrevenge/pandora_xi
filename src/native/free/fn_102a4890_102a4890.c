/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102a4890 */
#define XI_TYPED
#include "fn_102a4890_102a4890.h"

/* not converted yet: fn_102a3dc0 */
#ifdef XI_JUDGE32
#include "fn_102a3dc0_102a3dc0.h"
#define fn_102a3dc0() ((uintptr_t)(uint32_t)(fn_102a3dc0)((uint32_t)(uintptr_t)((unsigned char[0x8000]){0} + 0x7c00)))
#else
extern uintptr_t fn_102a3dc0(void);
#endif
uintptr_t fn_102a4890(uint32_t arg1, uint32_t arg2, uintptr_t *out_edx)
{
    struct o_102a4890_v0 *t1;
    uint32_t t2;
    t1 = ((struct o_102a4890_v0 *)fn_102a3dc0());
    t1->f_1c = arg1;
    t1->f_24 = arg2;
    t1->f_28 = (uint8_t)0u;
    t1->f_2c = (uintptr_t)g_109a2858;
    t2 = g_109a2858->f_3c->f_20;
    t1->f_20 = t2;
    *out_edx = t2;
    return (uintptr_t)t1;
    return 0u;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define fn_102a4890(a0, a1, a2, a3) ((uint32_t)(uintptr_t)fn_102a4890((a0), (a1), (uintptr_t *)(uintptr_t)(a3)))
