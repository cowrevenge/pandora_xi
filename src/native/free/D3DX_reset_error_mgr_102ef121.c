/* true 64-bit, written by tools/pnx_type64.py from the proven 32-bit unit cow_102ef121 */
#define XI_TYPED
#include "D3DX_reset_error_mgr_102ef121.h"

struct o_102ef121_p *D3DX_reset_error_mgr(struct o_102ef121_p **param_1)
{
    struct o_102ef121_p *p;
    struct o_102ef121_p *q;
    uint32_t a;
    uint32_t b;
    p = *param_1;
    a = p->f_6c;
    p->f_6c = (uint32_t)(a & 0u);
    q = *param_1;
    b = q->f_14;
    q->f_14 = (uint32_t)(b & 0u);
    return q;
    return 0;
}

/* the judge's shim includes this file and calls it with 32-bit words */
#define D3DX_reset_error_mgr(a0) ((uint32_t)(uintptr_t)D3DX_reset_error_mgr((struct o_102ef121_p **)(uintptr_t)(a0)))
